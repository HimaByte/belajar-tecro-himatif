// 03 - Fungsi dengan parameter
// Fungsi membuat kode lebih rapi dan bisa dipakai berulang kali.
// Rangkaian: LED + resistor 220 ohm di pin 9 (lihat README pertemuan 2).

const int PIN_LED = 9;

// Fungsi tanpa nilai balik (void), menerima dua parameter
void kedip(int berapaKali, int jedaMs) {
  for (int i = 0; i < berapaKali; i++) {
    digitalWrite(PIN_LED, HIGH);
    delay(jedaMs);
    digitalWrite(PIN_LED, LOW);
    delay(jedaMs);
  }
}

// Fungsi dengan nilai balik (int)
int hitungDurasi(int berapaKali, int jedaMs) {
  return berapaKali * jedaMs * 2;
}

void setup() {
  pinMode(PIN_LED, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Pola SOS: 3 cepat, 3 lambat, 3 cepat
  kedip(3, 150);
  kedip(3, 450);
  kedip(3, 150);

  int total = hitungDurasi(3, 150) * 2 + hitungDurasi(3, 450);
  Serial.print("Satu pola SOS = ");
  Serial.print(total);
  Serial.println(" ms");

  delay(2000);
}
