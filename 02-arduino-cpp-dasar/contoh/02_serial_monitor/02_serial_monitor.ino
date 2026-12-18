// 02 - Variabel dan Serial Monitor
// Serial Monitor adalah "layar" untuk melihat isi variabel saat program berjalan.
// Tinkercad: klik tombol "Serial Monitor" di bawah jendela kode.
// Arduino IDE: menu Tools > Serial Monitor, pilih 9600 baud.

int jumlahKedip = 0;            // bilangan bulat
const int JEDA = 500;           // konstanta: nilainya tidak berubah
float suhuContoh = 27.5;        // bilangan desimal
bool ledMenyala = false;        // benar atau salah

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);           // mulai komunikasi dengan kecepatan 9600
  Serial.println("Halo, Tecro!");
  Serial.print("Contoh suhu: ");
  Serial.println(suhuContoh);
}

void loop() {
  ledMenyala = !ledMenyala;     // ! membalik nilai: true <-> false
  digitalWrite(LED_BUILTIN, ledMenyala ? HIGH : LOW);

  if (ledMenyala) {
    jumlahKedip++;              // sama dengan jumlahKedip = jumlahKedip + 1
    Serial.print("Kedip ke-");
    Serial.println(jumlahKedip);
  }

  if (jumlahKedip == 10 && ledMenyala) {
    Serial.println("Sudah 10 kali, mantap!");
  }

  delay(JEDA);
}
