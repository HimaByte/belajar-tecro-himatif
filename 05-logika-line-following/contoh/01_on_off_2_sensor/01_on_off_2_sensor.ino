// 01 - Line follower on-off dengan 2 sensor
// Sensor kiri dan kanan dipasang mengapit garis.
// Saat robot lurus, KEDUA sensor ada di lantai putih (tidak melihat garis).
//
//  kiri  kanan | aksi
//   0     0    | maju
//   1     0    | belok kiri   (garis bergeser ke kiri)
//   0     1    | belok kanan  (garis bergeser ke kanan)
//   1     1    | berhenti     (garis melintang: finish / persimpangan)

// ===== Pin motor: SAMA untuk Tinkercad (L293D) dan robot asli (L298N) =====
const int ENA = 5;   // kecepatan motor kiri (pin PWM, ada tanda ~)
const int IN1 = 7;   // arah motor kiri
const int IN2 = 8;
const int ENB = 6;   // kecepatan motor kanan (pin PWM)
const int IN3 = 9;   // arah motor kanan
const int IN4 = 10;

const int SENSOR_KIRI = A0;
const int SENSOR_KANAN = A2;
const int AMBANG = 500;       // ganti sesuai hasil kalibrasi pertemuan 4
const int KECEPATAN = 150;    // mulai pelan dulu

void aturMotor(int kiriA, int kiriB, int pwmKiri, int kananA, int kananB, int pwmKanan) {
  digitalWrite(IN1, kiriA);  digitalWrite(IN2, kiriB);  analogWrite(ENA, pwmKiri);
  digitalWrite(IN3, kananA); digitalWrite(IN4, kananB); analogWrite(ENB, pwmKanan);
}

void maju()       { aturMotor(HIGH, LOW, KECEPATAN, HIGH, LOW, KECEPATAN); }
void belokKiri()  { aturMotor(LOW, LOW, 0, HIGH, LOW, KECEPATAN); }   // roda kiri diam
void belokKanan() { aturMotor(HIGH, LOW, KECEPATAN, LOW, LOW, 0); }   // roda kanan diam
void berhenti()   { aturMotor(LOW, LOW, 0, LOW, LOW, 0); }

void setup() {
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  bool kiriGaris = analogRead(SENSOR_KIRI) > AMBANG;
  bool kananGaris = analogRead(SENSOR_KANAN) > AMBANG;

  if (!kiriGaris && !kananGaris) {
    maju();
    Serial.println("maju");
  } else if (kiriGaris && !kananGaris) {
    belokKiri();
    Serial.println("belok kiri");
  } else if (!kiriGaris && kananGaris) {
    belokKanan();
    Serial.println("belok kanan");
  } else {
    berhenti();
    Serial.println("berhenti");
  }

  delay(10);   // jeda singkat; jangan terlalu lama agar robot cepat bereaksi
}
