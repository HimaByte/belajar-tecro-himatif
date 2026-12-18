# Pertemuan 06 — Perakitan Chassis & Wiring

**Fase 1 · Fondasi · Pertemuan 6**

> Semua bagian bertemu dalam satu robot: virtual di Tinkercad, atau fisik di atas chassis.

---

## Tujuan

Setelah selesai, kamu bisa:

1. Menyusun rangkaian lengkap line follower.
2. Membedakan aliran daya dan aliran sinyal.
3. Menjalankan program lengkap dengan kalibrasi.
4. Memeriksa robot sebelum dinyalakan pertama kali.
5. Mendokumentasikan wiring.

## Sebelum Mulai

- [ ] Semua contoh pertemuan 3–5 pernah dijalankan.

## Dua Jalur Praktik

| Jalur Simulator (Rp0) | Jalur Alat |
|---|---|
| Tinkercad Circuits | Komponen asli + Arduino IDE |

Materi dan kodenya sama. Pilih salah satu, atau kerjakan keduanya. Daftar simulator: [SIMULATOR.md](../SIMULATOR.md).

## Istilah Baru

| Istilah | Arti sederhana | Contoh |
|---------|----------------|--------|
| **Chassis** | Rangka tempat semua komponen dipasang | Akrilik 2WD |
| **Caster** | Roda bebas penyeimbang | Roda bola |
| **Wiring** | Susunan kabel antarkomponen | Tabel wiring |
| **Cable management** | Merapikan kabel agar tidak tersangkut | Cable tie |

Istilah lain: [Kamus Istilah](../KAMUS-ISTILAH.md).

## Langkah Belajar

1. Baca **Ringkasan Materi** di bawah.
2. Baca modul lengkap: [`materi/Modul-06-Perakitan-Wiring.pdf`](materi/Modul-06-Perakitan-Wiring.pdf). Langkah praktik kedua jalur ada di sana.
3. Coba kode di folder [`contoh/`](contoh/), ubah sedikit, lalu amati hasilnya.
4. Kerjakan **Latihan & Tugas**, lalu jawab **Cek Pemahaman**.

---

## Ringkasan Materi

### Tabel Wiring Lengkap

| Dari | Ke |
|------|----|
| Sensor kiri / tengah / kanan (AO) | A0 / A1 / A2 |
| VCC dan GND semua sensor | 5V dan GND Arduino |
| Pin 5, 7, 8 | ENA, IN1, IN2 (motor kiri) |
| Pin 6, 9, 10 | ENB, IN3, IN4 (motor kanan) |
| + baterai lewat saklar | 12V driver dan VIN Arduino |
| − baterai | GND driver dan GND Arduino |

### Cek Sebelum Menyalakan (jalur alat)

- [ ] Saklar mati
- [ ] Tidak ada kabel + menyentuh GND
- [ ] GND disatukan
- [ ] Jumper ENA/ENB dilepas
- [ ] Robot diangkat, roda tidak menyentuh meja

### Program `robot_tecro_v1`

LED pin 13 menyala 4 detik = kalibrasi (gerakkan sensor melewati garis). LED berkedip 3 kali = siap. Robot mengikuti garis dan berhenti di garis melintang.

---

## Contoh Kode

| Folder | Isi |
|--------|-----|
| `robot_tecro_v1/` | Program lengkap akhir Fase 1 |

**Cara memakai:** Satu program untuk kedua jalur. Sudah diuji dengan simulasi lintasan: robot menyelesaikan tiga putaran ke kiri dan ke kanan tanpa keluar garis.

---

## Latihan & Tugas

**Tugas minggu ini: Robot selesai dirakit (fisik atau virtual).** Level 1 wajib, level lainnya untuk melatih diri.

| Level | Tugas |
|-------|-------|
| 1 — Wajib | Robot selesai dirakit: **jalur alat** robot fisik, atau **jalur simulator** rangkaian lengkap di Tinkercad dengan 3 sensor, saklar, dan kabel berwarna rapi. |
| 2 — Target | Tabel uji pola sensor (5 baris di modul) terisi lengkap. |
| 3 — Tantangan | Diagram wiring buatan sendiri (foto sketsa, Fritzing, atau screenshot Tinkercad) beserta rencana letak komponen di chassis. |
| 4 — Bonus | (Jalur alat) Robot berjalan di lintasan lurus 1 m tanpa keluar garis. (Jalur simulator) Rancangan lintasan Fase 2 dengan ukuran. |

**Kumpulkan di `week-06-robot/`:**

- [ ] Link Tinkercad atau foto robot dari atas dan samping.
- [ ] Tabel wiring dan tabel uji pola sensor.
- [ ] `robot_tecro_v1.ino` yang kamu sesuaikan.
- [ ] `journal.md` terisi.

Ketentuan umum dan template jurnal: [Tugas & Sertifikasi](../tugas-fase-1-fondasi/README.md).

---

## Cek Pemahaman

1. Apa beda aliran daya dan aliran sinyal pada robot?
2. Mengapa baterai diletakkan di tengah chassis?
3. Mengapa robot diangkat saat uji pertama?
4. Apa fungsi `arahTerakhir`?
5. Kenapa kalibrasi dilakukan setiap robot dinyalakan?

---

## Kesalahan Umum

| Gejala | Penyebab | Solusi |
|--------|----------|--------|
| Robot langsung kabur saat dinyalakan | Kalibrasi tidak melewati garis | Gerakkan sensor melewati garis selama LED menyala |
| Robot jalan tapi tidak bereaksi pada garis | Sensor terlalu tinggi atau kabel AO lepas | Cek dengan `01_baca_sensor` |
| Arduino mati-hidup saat motor jalan | Baterai lemah | Isi ulang baterai |
| Kabel tersangkut roda | Kabel terlalu panjang | Ikat dengan cable tie |
| Robot miring ke satu sisi di jalan lurus | Kecepatan motor tidak sama | Normal untuk motor TT. Akan dikompensasi saat kalibrasi Fase 2 |

---

## Isi Folder

| Folder / file | Keterangan |
|---------------|------------|
| `README.md` | Panduan pertemuan ini |
| `materi/Modul-06-Perakitan-Wiring.pdf` | Modul lengkap + rencana 90 menit untuk pemateri |
| `materi/sumber/` | Sumber LaTeX modul (untuk pengurus) |
| `contoh/` | Kode contoh (satu folder per sketch) |

## Referensi

- [Robotics Project Hub — Build a Line Follower Robot](https://roboticsprojecthub.com/projects/line-follower-robot/)
- [Ichibot — Membuat Robot Line Follower Berbasis Arduino](https://store.ichibot.id/2026/06/11/membuat-robot-pengikut-garis-line-follower-berbasis-arduino/)

---

## Navigasi

| ← Sebelumnya | Berikutnya → |
|:---|:---|
| [Pertemuan 05 — Logika Line Following Dasar](../05-logika-line-following/README.md) | [Tugas & Sertifikasi Fase 1](../tugas-fase-1-fondasi/README.md) |
