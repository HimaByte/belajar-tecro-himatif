// 01 - Motor maju, mundur, belok, berhenti
// Rangkaian: lihat tabel pin di README pertemuan 3.
// Jika arah motor terbalik, tukar dua kabel motor itu (bukan mengubah kode).

// ===== Pin motor: SAMA untuk Tinkercad (L293D) dan robot asli (L298N) =====
const int ENA = 5;   // kecepatan motor kiri (pin PWM, ada tanda ~)
const int IN1 = 7;   // arah motor kiri
const int IN2 = 8;
const int ENB = 6;   // kecepatan motor kanan (pin PWM)
const int IN3 = 9;   // arah motor kanan
const int IN4 = 10;

void aturMotor(int kiriA, int kiriB, int kananA, int kananB, int kecepatan) {
  digitalWrite(IN1, kiriA);
  digitalWrite(IN2, kiriB);
  digitalWrite(IN3, kananA);
  digitalWrite(IN4, kananB);
  analogWrite(ENA, kecepatan);
  analogWrite(ENB, kecepatan);
}

void maju(int kecepatan)       { aturMotor(HIGH, LOW, HIGH, LOW, kecepatan); }
void mundur(int kecepatan)     { aturMotor(LOW, HIGH, LOW, HIGH, kecepatan); }
void putarKiri(int kecepatan)  { aturMotor(LOW, HIGH, HIGH, LOW, kecepatan); }  // kiri mundur, kanan maju
void putarKanan(int kecepatan) { aturMotor(HIGH, LOW, LOW, HIGH, kecepatan); }  // kiri maju, kanan mundur
void berhenti()                { aturMotor(LOW, LOW, LOW, LOW, 0); }

void setup() {
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  Serial.println("Maju");        maju(200);       delay(2000);
  Serial.println("Berhenti");    berhenti();      delay(1000);
  Serial.println("Mundur");      mundur(200);     delay(2000);
  Serial.println("Putar kiri");  putarKiri(150);  delay(1000);
  Serial.println("Putar kanan"); putarKanan(150); delay(1000);
  Serial.println("Berhenti");    berhenti();      delay(2000);
}
