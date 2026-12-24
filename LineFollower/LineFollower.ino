#include <QTRSensors.h>

/* Сериал командууд (9600 bps):
   s       - явах
   r       - зогсох (сэнс бас зогсоно)
   p, i, D - Kp, Ki, Kd сонгох
   h       - baseSpeed, maxSpeed сонгох
   c       - minSpeed сонгох
   o       - сэнсний хурд сонгох
   u, d    - сонгосон утгыг нэмэх, хасах
   1, 0    - сэнсийг бүрэн хурдаар асаах, унтраах
   l, m    - бэлэн хурдны тохиргоо
   x, k    - алдааны утгыг хэвлэж эхлэх, зогсоох
   b       - хажуугийн хоёр мэдрүүрийн утгыг хэвлэх
*/

// PID коэффициентууд
float Kp = 0.15;
float Ki = 0;
float Kd = 2.25; //Хуучин код ~4.5 мс тутам боддог байсан тул хуучин Kd=1 нь одоогийн Kd=2.25-тай тэнцүү.

const unsigned long PID_PERIOD = 2000;       //PID бодох хугацааны зай (мкс). 2000 мкс = секундэд 500 удаа.
const unsigned long PRINT_PERIOD = 50;       //'x' командын дараа алдааг хэвлэх хугацааны зай (мс)
const unsigned long CALIBRATION_TIME = 4000; //Мэдрүүр тохируулах хугацаа (мс)
const float I_MAX = 40;                      //I гишүүний хамгийн их нөлөө (PWM)
const unsigned long FAN_STEP = 6;           //Сэнсний хурдыг нэг алхам нэмэх хугацаа (мс). 6 мс = 0-ээс 255 хүртэл ~1.5 секунд.
const float D_FILTER = 0.3;                  //D гишүүний шүүлтүүр (0...1). Бага байх тусам чичиргээг илүү дарна, 1 бол шүүлтүүргүй.

int baseSpeed = 90; //суурь хурд
int maxSpeed = 200; //maxSpeed-г 255 их байлгаж болохгүй.
int minSpeed = 0;   //-50 их байлгаж болохгүй.

int Error = 0;
int lastError = 0;
float iTerm = 0;
float dFiltered = 0;

char state = 0; //Сонгосон тохиргоо: 'p', 'i', 'D', 'h', 'c', 'o'
bool Enable = true;
bool serialEnable = false;

// Моторын гаралтын хөлнүүд
#define AIN2 7
#define AIN1 10
#define BIN1 9
#define BIN2 8
int zuunHurd, baruunHurd;

//Сэнсний хөл. Хавтангийн FAN гаралтыг удирдана.
#define FAN 3
//Сэнс 5 В-оос тэжээгддэг боловч мотор нь 3 В-ынх. ШИМ-ийн 255-аас 160 нь ~3 В болно. Үүнээс ихэсгэвэл сэнсний мотор шатна!
const int FAN_MAX = 160;
int fanSpeed = 0;   //Сонгосон хурд (0...255). Асаах үед 0 тул сэнс өөрөө эргэхгүй.
int fanPwm = 0;     //Яг одоо гарч байгаа утга
bool fanOn = false;

//Хажуугийн зүүн, баруун мэдрүүрийн хөлнүүд (заавал биш). Залгаагүй байсан ч робот хэвийн ажиллана.
//Утгыг нь 'b' командаар харна.
#define L_SENS 11
#define R_SENS 12

/*Start Sensor Энэ хэсэгт мэдрүүрийн утга унших үед ашиглагдах хувьсагчууд байрлана. Аль болох энэ хэсэгтэй оролдохгүй байх нь зүгээр.  */
int TsagaanZuraas = 0;
bool ptsagaan = false;
bool tsagaan = true;



uint32_t _lastPosition;
/*End Sensor*/


QTRSensors qtr;

const uint8_t SensorCount = 8;
uint16_t sensorValues[SensorCount];

void setup() { // setup функц нь ресет хийгдэх бүрд нэг удаа ажиллана. Үндсэн оролт гаралт тохируулга хийдэг хэсэг.
  //Сэнсийг хамгийн түрүүнд унтраана
  digitalWrite(FAN, LOW);
  pinMode(FAN, OUTPUT);
  //D3 хөлний ШИМ-ийг 62.5 кГц болгоно (Timer2). Удаан ШИМ дээр сэнсний мотор хэт халдаг.
  TCCR2A = _BV(WGM21) | _BV(WGM20);
  TCCR2B = _BV(CS20);

  Serial.begin(9600); //Сериалыг идэвхжүүлэн мэдээлэл дамжуулах хурдыг 9600bps тохируулав.
  pinMode(LED_BUILTIN, OUTPUT);

  //Моторын хөлнүүдийг гаралт болгох
  pinMode(AIN2, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
  Motor(0, 0);

  //Хажуугийн мэдрүүрийн хөлнүүдийг оролт болгох
  pinMode(L_SENS, INPUT_PULLUP);
  pinMode(R_SENS, INPUT_PULLUP);

  qtr.setTypeAnalog();
  qtr.setSensorPins((const uint8_t[]){A0, A1, A2, A3, A4, A5, A6, A7}, SensorCount);
  qtr.setSamplesPerSensor(1); //Мэдрүүр бүрийг 4 биш 1 удаа уншина. Унших хугацаа ~3.6 мс-ээс ~0.9 мс болно.

  delay(500);
  calibrateSensors();

  Serial.println("Start"); //Setup функцийг дууссаныг илтгэж үндсэн программ луу шилжиж байгааг мэдэгдэж сериалаар шидэж байна.
}

void loop() { //loop функц нь байнга давтагдан ажиллана:
  readCommand();
  updateFan();

  //PID-г тогтмол хугацааны зайтай бодсоноор Kd-ийн нөлөө үргэлж ижил байна.
  static unsigned long lastPid = 0;
  if (micros() - lastPid >= PID_PERIOD) {
    lastPid = micros();
    followLine();
  }

  //Цикл бүрт хэвлэвэл сериал дүүрч робот удааширдаг тул 50 мс тутам л хэвлэнэ.
  static unsigned long lastPrint = 0;
  if (serialEnable && millis() - lastPrint >= PRINT_PERIOD) {
    lastPrint = millis();
    //Serial.print(TsagaanZuraas); Serial.print(" ");
    Serial.println(Error);
  }
}

//LED асаалттай байх хугацаанд роботыг зураасны дээгүүр зүүн, баруун тийш хөдөлгөж мэдрүүрийг тохируулна.
void calibrateSensors() {
  digitalWrite(LED_BUILTIN, HIGH);
  unsigned long startTime = millis();
  while (millis() - startTime < CALIBRATION_TIME) {
    qtr.calibrate();
  }
  digitalWrite(LED_BUILTIN, LOW);

  //Мэдрүүр бүрийн хамгийн бага, хамгийн их утгыг хэвлэх
  for (uint8_t i = 0; i < SensorCount; i++) {
    Serial.print(qtr.calibrationOn.minimum[i]);
    Serial.print(' ');
  }
  Serial.println();
  for (uint8_t i = 0; i < SensorCount; i++) {
    Serial.print(qtr.calibrationOn.maximum[i]);
    Serial.print(' ');
  }
  Serial.println();
  Serial.println();
}

//Зураасны байрлалыг уншиж, PID-ээр хоёр моторын хурдыг тохируулна.
void followLine() {
  int position = qtr.readLineWhite(sensorValues); //0...7000, зураас голд байвал 3500
  Error = position - 3500;

  //Зураас алдсан эсвэл зогссон үед I-г хуримтлуулахгүй.
  if (Enable && position > 0 && position < 7000) {
    iTerm += Ki * Error;
    iTerm = constrain(iTerm, -I_MAX, I_MAX);
  }

  //Мэдрүүрийн утга бага зэрэг чичирдэг тул D-г зөөлрүүлж бодно.
  dFiltered += D_FILTER * ((Error - lastError) - dFiltered);
  lastError = Error;

  float PID = Kp * Error + iTerm + Kd * dFiltered;
  PID = constrain(PID, -500, 500); //int-д багтахгүй их утга гарахаас хамгаална.

  baruunHurd = constrain(baseSpeed + (int)PID, minSpeed, maxSpeed);
  zuunHurd = constrain(baseSpeed - (int)PID, minSpeed, maxSpeed);

  if (Enable) {
    Motor(zuunHurd, baruunHurd);
  }

  //Цагаан зураас тоолох (идэвхгүй). Цагаан дээр sensorValues ~0, хар дээр ~1000 байна.
  //if(sensorValues[0] >200 && sensorValues[7] >200 && ptsagaan == false) { TsagaanZuraas++; ptsagaan = true; }
  //else if(sensorValues[0] <200 && sensorValues[7] <200) ptsagaan = false;
}

//Сериалаар ирсэн командыг биелүүлнэ.
void readCommand() {
  if (Serial.available() == 0) return;
  char incomingByte = Serial.read();

  switch (incomingByte) {
    //Тохируулах утгаа сонгох
    case 'p': state = 'p'; Serial.println("P"); break;
    case 'i': state = 'i'; Serial.println("I"); break;
    case 'D': state = 'D'; Serial.println("D"); break;
    case 'h': state = 'h'; Serial.println("BaseSpeed"); break;
    case 'c': state = 'c'; Serial.println("minSpeed"); break;
    case 'o': state = 'o'; Serial.println("Fan"); break;

    //Сонгосон утгыг нэмэх, хасах
    case 'u': changeValue(1); break;
    case 'd': changeValue(-1); break;

    //Бэлэн хурдны тохиргоо
    case 'l': baseSpeed = 110; maxSpeed = 120; minSpeed = -100; printSpeed(); break;
    case 'm': baseSpeed = 140; maxSpeed = 150; minSpeed = -100; printSpeed(); break;

    //Сэнсийг бүрэн хурдаар асаах, унтраах
    case '1': setFan(255); break;
    case '0': setFan(0); break;

    //Явах, зогсох
    case 's': Enable = true; fanOn = true; iTerm = 0; ptsagaan = true; tsagaan = 0; Serial.println("S"); break;
    case 'r': Enable = false; fanOn = false; Motor(0, 0); break;

    //Алдааны утгыг хэвлэж эхлэх, зогсоох
    case 'x': serialEnable = true; break;
    case 'k': serialEnable = false; break;

    //Хажуугийн мэдрүүрүүдийг шалгах
    case 'b': printSideSensors(); break;
  }
}

//Сонгосон тохиргоог нэг алхам өөрчилнө. dir: 1 = нэмэх, -1 = хасах
void changeValue(int dir) {
  switch (state) {
    case 'p': Kp = max(Kp + dir * 0.03, 0.0); Serial.println(Kp); break;
    case 'i': Ki = max(Ki + dir * 0.0001, 0.0); iTerm = 0; Serial.println(Ki, 4); break;
    case 'D': Kd = max(Kd + dir * 0.2, 0.0); Serial.println(Kd); break;
    case 'h':
      baseSpeed = constrain(baseSpeed + dir * 5, 0, 250);
      maxSpeed = constrain(maxSpeed + dir * 5, baseSpeed, 250);
      printSpeed();
      break;
    case 'c': minSpeed = constrain(minSpeed + dir * 5, -255, baseSpeed); Serial.println(minSpeed); break;
    case 'o': setFan(fanSpeed + dir * 5); break;
  }
}

void printSpeed() {
  Serial.print(baseSpeed);
  Serial.print(" ");
  Serial.println(maxSpeed);
}

void printSideSensors() {
  Serial.print("L ");
  Serial.print(digitalRead(L_SENS));
  Serial.print(" R ");
  Serial.println(digitalRead(R_SENS));
}

//Сэнсний хурдыг сонгоно (0...255). 'r'-ийн дараа зогссон сэнс 's' ирэхэд сонгосон хурдаараа дахин эргэнэ.
void setFan(int hurd) {
  fanSpeed = constrain(hurd, 0, 255);
  fanOn = true;
  Serial.println(fanSpeed);
}

//Сэнсийг зөөлөн хурдасгана, эс бөгөөс асах үед гүйдэл огцом өснө. Хурд хасах, зогсоох үед шууд хасна.
void updateFan() {
  static unsigned long lastFan = 0;
  if (millis() - lastFan < FAN_STEP) return;
  lastFan = millis();

  int target = fanOn ? fanSpeed : 0;
  if (fanPwm == target) return;
  fanPwm = (fanPwm < target) ? fanPwm + 1 : target;
  analogWrite(FAN, (int)((long)fanPwm * FAN_MAX / 255)); //255 = бүрэн хурд (~3 В)
}

void Motor(int zuun, int baruun) {
  setMotor(AIN1, AIN2, zuun);
  setMotor(BIN1, BIN2, baruun);
}

//Нэг моторыг удирдана. hurd: -255...255
void setMotor(uint8_t pwmPin, uint8_t dirPin, int hurd) {
  hurd = constrain(hurd, -255, 255);
  if (hurd > 0) { //урагш
    analogWrite(pwmPin, hurd);
    digitalWrite(dirPin, LOW);
  }
  else if (hurd < 0) { //хойш
    analogWrite(pwmPin, 255 + hurd);
    digitalWrite(dirPin, HIGH);
  }
  else { //тоормослох
    digitalWrite(pwmPin, HIGH);
    digitalWrite(dirPin, HIGH);
  }
}
