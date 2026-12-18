# Pertemuan 02 — Arduino & C++ Dasar

**Fase 1 · Fondasi · Pertemuan 2**

> Arduino adalah otak robot. Program yang lolos di Tinkercad bisa langsung diunggah ke Arduino asli.

---

## Tujuan

Setelah selesai, kamu bisa:

1. Menjelaskan `setup()` dan `loop()`.
2. Mengendalikan pin dengan `pinMode` dan `digitalWrite`.
3. Memakai variabel, `if`, `for`, dan fungsi.
4. Menampilkan data di Serial Monitor.

## Sebelum Mulai

- [ ] Bisa membuat rangkaian LED (pertemuan 1).

## Dua Jalur Praktik

| Jalur Simulator (Rp0) | Jalur Alat |
|---|---|
| Tinkercad Circuits | Komponen asli + Arduino IDE |

Materi dan kodenya sama. Pilih salah satu, atau kerjakan keduanya. Daftar simulator: [SIMULATOR.md](../SIMULATOR.md).

## Istilah Baru

| Istilah | Arti sederhana | Contoh |
|---------|----------------|--------|
| **Sketch** | Nama program Arduino, berakhiran `.ino` | `01_blink.ino` |
| **Pin digital** | Pin yang bernilai HIGH (5 V) atau LOW (0 V) | `digitalWrite(13, HIGH)` |
| **Fungsi** | Kumpulan perintah bernama | `void kedip(int kali)` |
| **Serial Monitor** | Jendela untuk melihat isi program | `Serial.println(nilai)` |
| **Konstanta** | Nilai yang tidak berubah | `const int PIN_LED = 9;` |

Istilah lain: [Kamus Istilah](../KAMUS-ISTILAH.md).

## Langkah Belajar

1. Baca **Ringkasan Materi** di bawah.
2. Baca modul lengkap: [`materi/Modul-02-Arduino-CPP-Dasar.pdf`](materi/Modul-02-Arduino-CPP-Dasar.pdf). Langkah praktik kedua jalur ada di sana.
3. Coba kode di folder [`contoh/`](contoh/), ubah sedikit, lalu amati hasilnya.
4. Kerjakan **Latihan & Tugas**, lalu jawab **Cek Pemahaman**.

---

## Ringkasan Materi

```cpp
void setup() {            // sekali saat menyala
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {             // berulang terus
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println("Nyala");
  delay(1000);
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000);
}
```

| Tipe | Contoh |
|------|--------|
| `int` | `int kecepatan = 150;` |
| `float` | `float tegangan = 4.8;` |
| `bool` | `bool diGaris = true;` |
| `const int` | `const int PIN_LED = 9;` |

> `=` mengisi, `==` membandingkan.

---

## Contoh Kode

| Folder | Isi |
|--------|-----|
| `01_blink/` | LED bawaan berkedip |
| `02_serial_monitor/` | Variabel, `if`, dan Serial Monitor |
| `03_fungsi_kedip/` | Fungsi dengan parameter, LED di pin 9 |

**Cara memakai:** Tinkercad: klik **Code → Text**, hapus kode bawaan, lalu tempel isi file `.ino`. Arduino IDE: buka file `.ino`, lalu **Upload**. Setiap sketch ada di foldernya sendiri karena Arduino IDE mewajibkan nama folder sama dengan nama file.

---

## Latihan & Tugas

**Tugas minggu ini: Program blink LED + serial monitor.** Level 1 wajib, level lainnya untuk melatih diri.

| Level | Tugas |
|-------|-------|
| 1 — Wajib | Program blink LED + pesan di Serial Monitor setiap kali LED menyala. |
| 2 — Target | LED eksternal di pin 9 dengan pola kedip buatan sendiri. |
| 3 — Tantangan | Lampu lalu lintas: tiga LED (merah, kuning, hijau) dengan waktu berbeda. |
| 4 — Bonus | Fungsi `kedipMorse(String teks)` untuk huruf S dan O. |

**Kumpulkan di `week-02-arduino/`:**

- [ ] File `.ino` buatanmu.
- [ ] Link Tinkercad atau video singkat LED asli.
- [ ] Screenshot Serial Monitor.
- [ ] `journal.md` terisi.

Ketentuan umum dan template jurnal: [Tugas & Sertifikasi](../tugas-fase-1-fondasi/README.md).

---

## Cek Pemahaman

1. Apa beda `setup()` dan `loop()`?
2. Mengapa nama pin sebaiknya ditulis dengan `const int`?
3. Apa beda `Serial.print` dan `Serial.println`?
4. Pin mana saja yang bisa memakai PWM?
5. Apa beda `=` dan `==`?

---

## Kesalahan Umum

| Gejala | Penyebab | Solusi |
|--------|----------|--------|
| `expected ';' before ...` | Titik koma lupa di baris sebelumnya | Cek akhir baris di atas nomor error |
| `'pinmode' was not declared` | Salah huruf besar-kecil | Tulis `pinMode` |
| Serial Monitor kosong atau berisi huruf aneh | `Serial.begin` lupa, atau baud berbeda | Samakan 9600 |
| Port tidak muncul di Arduino IDE | Driver CH340 belum terpasang, atau kabel hanya untuk mengisi daya | Pasang driver, ganti kabel data |

---

## Isi Folder

| Folder / file | Keterangan |
|---------------|------------|
| `README.md` | Panduan pertemuan ini |
| `materi/Modul-02-Arduino-CPP-Dasar.pdf` | Modul lengkap + rencana 90 menit untuk pemateri |
| `materi/sumber/` | Sumber LaTeX modul (untuk pengurus) |
| `contoh/` | Kode contoh (satu folder per sketch) |

## Referensi

- [Arduino Docs — Language Reference](https://docs.arduino.cc/language-reference/)
- [Arduino Docs — Blink](https://docs.arduino.cc/built-in-examples/basics/Blink/)
- [Tinkercad — Arduino Circuits](https://www.tinkercad.com/learn/circuits)

---

## Navigasi

| ← Sebelumnya | Berikutnya → |
|:---|:---|
| [Pertemuan 01 — Elektronika Dasar](../01-elektronika-dasar/README.md) | [Pertemuan 03 — Kontrol Motor DC](../03-kontrol-motor-dc/README.md) |
