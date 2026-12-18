# Pertemuan 03 — Kontrol Motor DC

**Fase 1 · Fondasi · Pertemuan 3**

> Dua motor, satu driver, dan sedikit kode: robot sudah bisa maju, mundur, dan berbelok.

---

## Tujuan

Setelah selesai, kamu bisa:

1. Menjelaskan mengapa motor butuh driver.
2. Mengatur arah motor dengan H-bridge.
3. Mengatur kecepatan dengan PWM.
4. Membuat fungsi gerak robot.

## Sebelum Mulai

- [ ] Menguasai `digitalWrite` dan fungsi (pertemuan 2).

## Dua Jalur Praktik

| Jalur Simulator (Rp0) | Jalur Alat |
|---|---|
| Tinkercad Circuits | Komponen asli + Arduino IDE |

Materi dan kodenya sama. Pilih salah satu, atau kerjakan keduanya. Daftar simulator: [SIMULATOR.md](../SIMULATOR.md).

## Istilah Baru

| Istilah | Arti sederhana | Contoh |
|---------|----------------|--------|
| **Driver motor** | Penguat yang mengalirkan arus besar dari baterai ke motor | L293D, L298N |
| **H-bridge** | Susunan saklar untuk membalik arah motor | IN1, IN2 |
| **PWM** | Mengatur kecepatan dengan nyala-mati sangat cepat | `analogWrite(5, 150)` |
| **Differential drive** | Belok dengan beda kecepatan roda kiri dan kanan | Kiri pelan = belok kiri |
| **Common ground** | GND semua bagian disatukan | GND baterai ke GND Arduino |

Istilah lain: [Kamus Istilah](../KAMUS-ISTILAH.md).

## Langkah Belajar

1. Baca **Ringkasan Materi** di bawah.
2. Baca modul lengkap: [`materi/Modul-03-Kontrol-Motor-DC.pdf`](materi/Modul-03-Kontrol-Motor-DC.pdf). Langkah praktik kedua jalur ada di sana.
3. Coba kode di folder [`contoh/`](contoh/), ubah sedikit, lalu amati hasilnya.
4. Kerjakan **Latihan & Tugas**, lalu jawab **Cek Pemahaman**.

---

## Ringkasan Materi

### Tabel Pin Standar Tecro

Dipakai di **semua** contoh kode Tecro, simulator maupun robot asli.

| Fungsi | Pin Arduino | L293D (Tinkercad) | L298N (robot asli) |
|--------|:-----------:|-------------------|--------------------|
| Kecepatan motor kiri | 5 | Kaki 1 | ENA (lepas jumper) |
| Arah motor kiri | 7, 8 | Kaki 2, 7 | IN1, IN2 |
| Kecepatan motor kanan | 6 | Kaki 9 | ENB (lepas jumper) |
| Arah motor kanan | 9, 10 | Kaki 10, 15 | IN3, IN4 |
| Motor kiri | — | Kaki 3, 6 | OUT1, OUT2 |
| Motor kanan | — | Kaki 11, 14 | OUT3, OUT4 |
| Logika 5 V | 5V | Kaki 16 | — |
| Daya motor | — | Kaki 8 ke + baterai | Terminal 12V ke + baterai |
| GND | GND | Kaki 4, 5, 12, 13 | GND |

| IN1 | IN2 | Motor |
|:---:|:---:|-------|
| HIGH | LOW | Maju |
| LOW | HIGH | Mundur |
| LOW | LOW | Berhenti |

> **GND baterai, driver, dan Arduino wajib disatukan.**

---

## Contoh Kode

| Folder | Isi |
|--------|-----|
| `01_maju_mundur/` | Fungsi maju, mundur, putar, berhenti |
| `02_kecepatan_pwm/` | Kecepatan naik-turun dan belok halus |

**Cara memakai:** Rangkai dulu sesuai tabel pin, baru tempel kode. Di Tinkercad, lihat angka RPM di setiap motor. Di robot asli, **angkat robot** sebelum menjalankan program.

---

## Latihan & Tugas

**Tugas minggu ini: Motor maju/mundur, kecepatan variatif.** Level 1 wajib, level lainnya untuk melatih diri.

| Level | Tugas |
|-------|-------|
| 1 — Wajib | Motor maju, mundur, dan berhenti, dengan kecepatan minimal dua tingkat berbeda. |
| 2 — Target | Fungsi `motorKiri(kecepatan)` dan `motorKanan(kecepatan)` untuk nilai −255 sampai 255. |
| 3 — Tantangan | Gerak pola: maju, belok kanan 90°, ulang empat kali (perkiraan persegi). |
| 4 — Bonus | Catat PWM terkecil yang membuat motor mulai berputar (di Tinkercad: RPM > 0). |

**Kumpulkan di `week-03-motor/`:**

- [ ] File `.ino`.
- [ ] Link Tinkercad atau video motor asli.
- [ ] Tabel PWM dan RPM (dari Tinkercad) atau pengamatan kecepatan.
- [ ] `journal.md` terisi.

Ketentuan umum dan template jurnal: [Tugas & Sertifikasi](../tugas-fase-1-fondasi/README.md).

---

## Cek Pemahaman

1. Mengapa motor tidak boleh disambung langsung ke pin Arduino?
2. Apa fungsi IN1 dan IN2?
3. Mengapa ENA harus di pin bertanda ~?
4. Bagaimana robot bisa berbelok tanpa setir?
5. Apa akibatnya jika GND baterai tidak disambung ke GND Arduino?

---

## Kesalahan Umum

| Gejala | Penyebab | Solusi |
|--------|----------|--------|
| Motor diam, kode benar | Daya motor (kaki 8 / terminal 12V) belum disambung | Sambungkan + baterai |
| Motor bergerak acak | GND tidak disatukan | Sambungkan GND baterai ke GND Arduino |
| Satu roda berputar terbalik | Kabel motor terbalik | Tukar dua kabel motor itu, jangan ubah kode |
| Kecepatan tidak berubah (L298N) | Jumper ENA/ENB masih terpasang | Lepas jumper, sambungkan ke pin 5 dan 6 |
| Arduino restart saat motor jalan | Arduino ikut tersedot arus motor | Gunakan baterai yang cukup dan GND yang rapi |

---

## Isi Folder

| Folder / file | Keterangan |
|---------------|------------|
| `README.md` | Panduan pertemuan ini |
| `materi/Modul-03-Kontrol-Motor-DC.pdf` | Modul lengkap + rencana 90 menit untuk pemateri |
| `materi/sumber/` | Sumber LaTeX modul (untuk pengurus) |
| `contoh/` | Kode contoh (satu folder per sketch) |

## Referensi

- [Last Minute Engineers — L298N](https://lastminuteengineers.com/l298n-dc-stepper-driver-arduino-tutorial/)
- [Last Minute Engineers — L293D](https://lastminuteengineers.com/l293d-dc-motor-arduino-tutorial/)
- [Arduino Docs — analogWrite](https://docs.arduino.cc/language-reference/en/functions/analog-io/analogWrite/)

---

## Navigasi

| ← Sebelumnya | Berikutnya → |
|:---|:---|
| [Pertemuan 02 — Arduino & C++ Dasar](../02-arduino-cpp-dasar/README.md) | [Pertemuan 04 — Sensor IR & Pembacaan Data](../04-sensor-ir/README.md) |
