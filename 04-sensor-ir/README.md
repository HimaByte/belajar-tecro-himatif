# Pertemuan 04 — Sensor IR & Pembacaan Data

**Fase 1 · Fondasi · Pertemuan 4**

> Robot hanya bisa mengikuti garis yang bisa ia lihat. Hari ini kita membaca mata robot.

---

## Tujuan

Setelah selesai, kamu bisa:

1. Menjelaskan cara sensor IR membedakan hitam dan putih.
2. Membaca nilai dengan `analogRead`.
3. Menentukan ambang batas dari pengamatan.
4. Membuat kalibrasi otomatis.

## Sebelum Mulai

- [ ] Bisa memakai Serial Monitor (pertemuan 2).

## Dua Jalur Praktik

| Jalur Simulator (Rp0) | Jalur Alat |
|---|---|
| Tinkercad Circuits | Komponen asli + Arduino IDE |

Materi dan kodenya sama. Pilih salah satu, atau kerjakan keduanya. Daftar simulator: [SIMULATOR.md](../SIMULATOR.md).

## Istilah Baru

| Istilah | Arti sederhana | Contoh |
|---------|----------------|--------|
| **Sensor IR reflektif** | Memancarkan inframerah dan menangkap pantulannya | TCRT5000 |
| **Analog** | Nilai bertingkat 0–1023 | `analogRead(A0)` |
| **Digital** | Hanya HIGH atau LOW | Pin DO modul |
| **Ambang (threshold)** | Batas pemisah garis dan lantai | `AMBANG = 500` |
| **Kalibrasi** | Mengukur nilai min dan maks di tempat nyata | `kalibrasi(5000)` |

Istilah lain: [Kamus Istilah](../KAMUS-ISTILAH.md).

## Langkah Belajar

1. Baca **Ringkasan Materi** di bawah.
2. Baca modul lengkap: [`materi/Modul-04-Sensor-IR.pdf`](materi/Modul-04-Sensor-IR.pdf). Langkah praktik kedua jalur ada di sana.
3. Coba kode di folder [`contoh/`](contoh/), ubah sedikit, lalu amati hasilnya.
4. Kerjakan **Latihan & Tugas**, lalu jawab **Cek Pemahaman**.

---

## Ringkasan Materi

**Aturan Tecro: nilai tinggi = garis hitam.** Berlaku untuk sensor asli dan pengganti di simulator.

### Pengganti Sensor di Tinkercad

```
5V ──[ resistor 10kΩ ]──┬──[ photoresistor ]── GND
                        └── A0
```

Saat simulasi, klik photoresistor lalu geser slider cahaya. Gelap = angka tinggi = "di atas garis". Untuk uji cepat, potensiometer juga bisa dipakai (kaki tengah ke A0).

### Sensor Asli (TCRT5000)

| Pin modul | Ke Arduino |
|-----------|------------|
| VCC | 5V |
| GND | GND |
| AO | A0 (kiri), A1 (tengah), A2 (kanan) |

```
Ambang = (nilai di putih + nilai di hitam) / 2
```

---

## Contoh Kode

| Folder | Isi |
|--------|-----|
| `01_baca_sensor/` | Tiga nilai sensor dalam satu baris |
| `02_ambang_batas/` | Mengubah angka menjadi pola `0 1 0` |
| `03_kalibrasi_otomatis/` | Ambang dihitung otomatis selama 5 detik |

**Cara memakai:** Buka Serial Monitor setiap menjalankan contoh. Jangan menebak arah angka sensor: buktikan dulu.

---

## Latihan & Tugas

**Tugas minggu ini: Tampilkan pembacaan sensor di serial monitor.** Level 1 wajib, level lainnya untuk melatih diri.

| Level | Tugas |
|-------|-------|
| 1 — Wajib | Tampilkan pembacaan sensor di Serial Monitor, lalu catat nilai di keadaan terang dan gelap. |
| 2 — Target | Tentukan ambang dan tampilkan pola garis `0 1 0` untuk tiga sensor. |
| 3 — Tantangan | Kalibrasi otomatis dengan peringatan jika selisih min-maks terlalu kecil. |
| 4 — Bonus | (Jalur alat) Tabel nilai sensor pada tiga jarak berbeda ke lantai, lalu tentukan jarak terbaik. |

**Kumpulkan di `week-04-sensor/`:**

- [ ] File `.ino`.
- [ ] Screenshot Serial Monitor.
- [ ] Tabel nilai terang/gelap dan ambang yang dipilih.
- [ ] `journal.md` terisi.

Ketentuan umum dan template jurnal: [Tugas & Sertifikasi](../tugas-fase-1-fondasi/README.md).

---

## Cek Pemahaman

1. Mengapa garis hitam menghasilkan nilai berbeda dari lantai putih?
2. Apa beda pin AO dan DO?
3. Bagaimana cara menentukan ambang?
4. Mengapa kalibrasi perlu diulang di tempat baru?
5. Apa yang terjadi jika sensor terlalu tinggi dari lantai?

---

## Kesalahan Umum

| Gejala | Penyebab | Solusi |
|--------|----------|--------|
| Nilai selalu 0 atau 1023 | Kabel sinyal lepas, atau pin yang dibaca salah | Cek kabel ke A0, A1, A2 |
| Nilai berubah sendiri tanpa disentuh | Pin analog tidak tersambung ke apa pun | Pastikan setiap pin punya sensor |
| Hitam dan putih nilainya hampir sama | Sensor terlalu tinggi, atau lakban mengkilap | Turunkan sensor, ganti lakban doff |
| Arah angka terbalik dari modul | Rangkaian modul berbeda | Balik perbandingan `>` menjadi `<`, atau tukar posisi resistor di Tinkercad |

---

## Isi Folder

| Folder / file | Keterangan |
|---------------|------------|
| `README.md` | Panduan pertemuan ini |
| `materi/Modul-04-Sensor-IR.pdf` | Modul lengkap + rencana 90 menit untuk pemateri |
| `materi/sumber/` | Sumber LaTeX modul (untuk pengurus) |
| `contoh/` | Kode contoh (satu folder per sketch) |

## Referensi

- [Vishay — Datasheet TCRT5000](https://www.vishay.com/docs/83760/tcrt5000.pdf)
- [Arduino Docs — analogRead](https://docs.arduino.cc/language-reference/en/functions/analog-io/analogRead/)
- [Makeability Lab — Belajar Arduino dengan Tinkercad](https://makeabilitylab.github.io/physcomp/arduino/tinkercad.html)

---

## Navigasi

| ← Sebelumnya | Berikutnya → |
|:---|:---|
| [Pertemuan 03 — Kontrol Motor DC](../03-kontrol-motor-dc/README.md) | [Pertemuan 05 — Logika Line Following Dasar](../05-logika-line-following/README.md) |
