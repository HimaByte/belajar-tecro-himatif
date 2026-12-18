// 03 - Kalibrasi otomatis
// Selama 5 detik pertama, gerakkan sensor melewati garis dan lantai
// (di Tinkercad: geser slider cahaya photoresistor dari terang ke gelap).
// Program mencatat nilai terkecil dan terbesar, lalu menghitung ambang.

const int SENSOR = A1;
const unsigned long LAMA_KALIBRASI = 5000;   // ms

int nilaiMin = 1023;
int nilaiMax = 0;
int ambang = 512;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
  Serial.println("Kalibrasi 5 detik: gerakkan sensor melewati garis...");

  digitalWrite(LED_BUILTIN, HIGH);           // LED menyala = sedang kalibrasi
  unsigned long mulai = millis();            // millis() = waktu sejak menyala
  while (millis() - mulai < LAMA_KALIBRASI) {
    int nilai = analogRead(SENSOR);
    if (nilai < nilaiMin) nilaiMin = nilai;
    if (nilai > nilaiMax) nilaiMax = nilai;
    delay(10);
  }
  digitalWrite(LED_BUILTIN, LOW);

  ambang = (nilaiMin + nilaiMax) / 2;
  Serial.print("Min = ");
  Serial.print(nilaiMin);
  Serial.print(", Max = ");
  Serial.print(nilaiMax);
  Serial.print(", Ambang = ");
  Serial.println(ambang);

  if (nilaiMax - nilaiMin < 100) {
    Serial.println("PERINGATAN: selisih terlalu kecil. Ulangi kalibrasi.");
  }
}

void loop() {
  int nilai = analogRead(SENSOR);
  Serial.print(nilai);
  Serial.println(nilai > ambang ? "  -> GARIS" : "  -> lantai");
  delay(300);
}
