// 01 - Blink: program "Hello World" di Arduino
// Bisa langsung dijalankan di Tinkercad (Arduino Uno, tanpa rangkaian tambahan)
// atau di Arduino asli. LED_BUILTIN adalah LED kecil di pin 13.

// setup() dijalankan SATU KALI saat Arduino menyala
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);   // pin 13 dipakai untuk mengeluarkan listrik
}

// loop() dijalankan BERULANG-ULANG tanpa henti
void loop() {
  digitalWrite(LED_BUILTIN, HIGH);  // LED menyala (5V)
  delay(1000);                      // tunggu 1000 ms = 1 detik
  digitalWrite(LED_BUILTIN, LOW);   // LED mati (0V)
  delay(1000);
}
