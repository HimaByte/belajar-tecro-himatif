// ROBOT TECRO v1 - program lengkap akhir Fase 1
// Satu program untuk dua jalur:
//   - Tinkercad : rangkaian lengkap (Uno + L293D + 2 motor + 3 photoresistor)
//   - Robot asli: Uno + L298N + 2 motor + 3 sensor TCRT5000 (pin AO)
//
// Alur:
//   1. Nyalakan robot. LED pin 13 menyala = kalibrasi 4 detik.
//      Gerakkan robot (atau slider cahaya) melewati garis dan lantai.
//   2. LED berkedip 3 kali = kalibrasi selesai.
//   3. Robot berjalan mengikuti garis, berhenti di garis melintang.

// ===== Pin motor: SAMA untuk Tinkercad (L293D) dan robot asli (L298N) =====
const int ENA = 5;   // kecepatan motor kiri (pin PWM, ada tanda ~)
const int IN1 = 7;   // arah motor kiri
const int IN2 = 8;
const int ENB = 6;   // kecepatan motor kanan (pin PWM)
const int IN3 = 9;   // arah motor kanan
const int IN4 = 10;

const int SENSOR[3] = {A0, A1, A2};   // kiri, tengah, kanan
const int KECEPATAN = 150;            // naikkan perlahan setelah stabil
const int BELOK = 50;                 // kecepatan roda dalam saat belok

int ambang[3];       // satu ambang untuk setiap sensor
int arahTerakhir = 0;

// ---------- motor ----------
void motor(int pwmKiri, int pwmKanan) {
  digitalWrite(IN1, pwmKiri > 0 ? HIGH : LOW);  digitalWrite(IN2, LOW);
  digitalWrite(IN3, pwmKanan > 0 ? HIGH : LOW); digitalWrite(IN4, LOW);
  analogWrite(ENA, constrain(pwmKiri, 0, 255));
  analogWrite(ENB, constrain(pwmKanan, 0, 255));
}

// ---------- sensor ----------
void kalibrasi(unsigned long lamaMs) {
  int nilaiMin[3] = {1023, 1023, 1023};
  int nilaiMax[3] = {0, 0, 0};

  digitalWrite(LED_BUILTIN, HIGH);
  unsigned long mulai = millis();
  while (millis() - mulai < lamaMs) {
    for (int i = 0; i < 3; i++) {
      int nilai = analogRead(SENSOR[i]);
      nilaiMin[i] = min(nilaiMin[i], nilai);
      nilaiMax[i] = max(nilaiMax[i], nilai);
    }
    delay(5);
  }
  digitalWrite(LED_BUILTIN, LOW);

  for (int i = 0; i < 3; i++) {
    ambang[i] = (nilaiMin[i] + nilaiMax[i]) / 2;
    Serial.print("Sensor ");
    Serial.print(i);
    Serial.print(": min ");
    Serial.print(nilaiMin[i]);
    Serial.print(", max ");
    Serial.print(nilaiMax[i]);
    Serial.print(", ambang ");
    Serial.println(ambang[i]);
  }
}

bool garis(int i) {
  return analogRead(SENSOR[i]) > ambang[i];
}

void kedipLed(int kali) {
  for (int i = 0; i < kali; i++) {
    digitalWrite(LED_BUILTIN, HIGH); delay(150);
    digitalWrite(LED_BUILTIN, LOW);  delay(150);
  }
}

// ---------- program utama ----------
void setup() {
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);

  motor(0, 0);
  kalibrasi(4000);
  kedipLed(3);
  delay(1000);   // waktu untuk meletakkan robot di garis
}

void loop() {
  bool kiri = garis(0);
  bool tengah = garis(1);
  bool kanan = garis(2);

  if (kiri && tengah && kanan) {
    motor(0, 0);                          // finish
  } else if (kiri && !kanan) {
    motor(BELOK, KECEPATAN);
    arahTerakhir = -1;
  } else if (kanan && !kiri) {
    motor(KECEPATAN, BELOK);
    arahTerakhir = 1;
  } else if (tengah) {
    motor(KECEPATAN, KECEPATAN);
    arahTerakhir = 0;
  } else if (arahTerakhir < 0) {
    motor(0, KECEPATAN);                  // garis hilang di kiri
  } else if (arahTerakhir > 0) {
    motor(KECEPATAN, 0);                  // garis hilang di kanan
  } else {
    motor(BELOK, BELOK);                  // maju pelan mencari garis
  }
}
