// 02 - Mengatur kecepatan dengan PWM
// analogWrite(pin, 0..255): 0 = diam, 255 = kecepatan penuh.
// Di Tinkercad, angka RPM motor terlihat berubah saat simulasi berjalan.

// ===== Pin motor: SAMA untuk Tinkercad (L293D) dan robot asli (L298N) =====
const int ENA = 5;   // kecepatan motor kiri (pin PWM, ada tanda ~)
const int IN1 = 7;   // arah motor kiri
const int IN2 = 8;
const int ENB = 6;   // kecepatan motor kanan (pin PWM)
const int IN3 = 9;   // arah motor kanan
const int IN4 = 10;

// kecepatan -255..255: positif = maju, negatif = mundur, 0 = diam
void motorKiri(int kecepatan) {
  kecepatan = constrain(kecepatan, -255, 255);   // batasi agar tidak lewat 255
  digitalWrite(IN1, kecepatan > 0 ? HIGH : LOW);
  digitalWrite(IN2, kecepatan < 0 ? HIGH : LOW);
  analogWrite(ENA, abs(kecepatan));
}

void motorKanan(int kecepatan) {
  kecepatan = constrain(kecepatan, -255, 255);
  digitalWrite(IN3, kecepatan > 0 ? HIGH : LOW);
  digitalWrite(IN4, kecepatan < 0 ? HIGH : LOW);
  analogWrite(ENB, abs(kecepatan));
}

void setup() {
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Naik perlahan dari diam ke penuh
  for (int pwm = 0; pwm <= 255; pwm += 15) {
    motorKiri(pwm);
    motorKanan(pwm);
    Serial.print("PWM = ");
    Serial.println(pwm);
    delay(300);
  }

  // Turun perlahan
  for (int pwm = 255; pwm >= 0; pwm -= 15) {
    motorKiri(pwm);
    motorKanan(pwm);
    delay(300);
  }

  // Belok halus: satu roda lebih cepat dari yang lain
  Serial.println("Belok halus ke kiri");
  motorKiri(100);
  motorKanan(220);
  delay(2000);

  motorKiri(0);
  motorKanan(0);
  delay(2000);
}
