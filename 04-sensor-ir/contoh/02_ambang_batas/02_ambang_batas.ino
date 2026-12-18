// 02 - Mengubah angka sensor menjadi keputusan: garis atau bukan
// AMBANG diisi dari hasil pengamatan: kira-kira di tengah antara
// nilai saat di atas lantai putih dan saat di atas garis hitam.

const int SENSOR_KIRI = A0;
const int SENSOR_TENGAH = A1;
const int SENSOR_KANAN = A2;
const int AMBANG = 500;   // GANTI sesuai hasil pengamatanmu

bool diAtasGaris(int pin) {
  return analogRead(pin) > AMBANG;
}

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  bool kiri = diAtasGaris(SENSOR_KIRI);
  bool tengah = diAtasGaris(SENSOR_TENGAH);
  bool kanan = diAtasGaris(SENSOR_KANAN);

  // Tampilkan sebagai pola, misalnya "0 1 0" = garis di tengah
  Serial.print(kiri);
  Serial.print(" ");
  Serial.print(tengah);
  Serial.print(" ");
  Serial.println(kanan);

  // LED menyala jika sensor tengah melihat garis
  digitalWrite(LED_BUILTIN, tengah ? HIGH : LOW);
  delay(200);
}
