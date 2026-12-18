// 02 - Line follower on-off dengan 3 sensor (tantangan)
// Sensor tengah berada DI ATAS garis saat robot lurus.
// Jika garis hilang dari semua sensor, robot mengingat arah terakhir.

// ===== Pin motor: SAMA untuk Tinkercad (L293D) dan robot asli (L298N) =====
const int ENA = 5;   // kecepatan motor kiri (pin PWM, ada tanda ~)
const int IN1 = 7;   // arah motor kiri
const int IN2 = 8;
const int ENB = 6;   // kecepatan motor kanan (pin PWM)
const int IN3 = 9;   // arah motor kanan
const int IN4 = 10;

const int SENSOR_KIRI = A0;
const int SENSOR_TENGAH = A1;
const int SENSOR_KANAN = A2;
const int AMBANG = 500;
const int CEPAT = 170;
const int PELAN = 60;

int arahTerakhir = 0;   // -1 = kiri, 0 = lurus, 1 = kanan

void motor(int pwmKiri, int pwmKanan) {
  digitalWrite(IN1, pwmKiri > 0 ? HIGH : LOW);  digitalWrite(IN2, LOW);
  digitalWrite(IN3, pwmKanan > 0 ? HIGH : LOW); digitalWrite(IN4, LOW);
  analogWrite(ENA, pwmKiri);
  analogWrite(ENB, pwmKanan);
}

void setup() {
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
}

void loop() {
  bool kiri = analogRead(SENSOR_KIRI) > AMBANG;
  bool tengah = analogRead(SENSOR_TENGAH) > AMBANG;
  bool kanan = analogRead(SENSOR_KANAN) > AMBANG;

  if (kiri && tengah && kanan) {
    motor(0, 0);                         // garis melintang: berhenti
  } else if (tengah && !kiri && !kanan) {
    motor(CEPAT, CEPAT);                 // tepat di tengah
    arahTerakhir = 0;
  } else if (kiri) {
    motor(PELAN, CEPAT);                 // garis di kiri: belok kiri halus
    arahTerakhir = -1;
  } else if (kanan) {
    motor(CEPAT, PELAN);                 // garis di kanan: belok kanan halus
    arahTerakhir = 1;
  } else {
    // Tidak ada sensor yang melihat garis: cari ke arah terakhir
    if (arahTerakhir < 0) motor(0, CEPAT);
    else if (arahTerakhir > 0) motor(CEPAT, 0);
    else motor(PELAN, PELAN);
  }
}
