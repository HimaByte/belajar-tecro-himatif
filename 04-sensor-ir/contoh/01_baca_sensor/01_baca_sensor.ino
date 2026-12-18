// 01 - Membaca 3 sensor garis (analog)
// Tinkercad : sensor diganti photoresistor (lihat README). Klik photoresistor
//             saat simulasi untuk menggeser cahaya: gelap = seperti di atas garis.
// Robot asli: pin AO modul TCRT5000 ke A0, A1, A2.
// Pada keduanya: nilai TINGGI = gelap = garis hitam.

const int SENSOR_KIRI = A0;
const int SENSOR_TENGAH = A1;
const int SENSOR_KANAN = A2;

void setup() {
  Serial.begin(9600);
  Serial.println("Kiri\tTengah\tKanan");   // \t = tab, agar rapi sejajar
}

void loop() {
  int kiri = analogRead(SENSOR_KIRI);       // hasilnya 0..1023
  int tengah = analogRead(SENSOR_TENGAH);
  int kanan = analogRead(SENSOR_KANAN);

  Serial.print(kiri);
  Serial.print("\t");
  Serial.print(tengah);
  Serial.print("\t");
  Serial.println(kanan);

  delay(200);
}
