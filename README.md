# TECRO — Belajar Robotika dari Nol

> **Rangkai di simulator, pahami logikanya, lalu jalankan di robot nyata.**

Selamat datang di materi bootcamp **Tecro (Technology & Robotics)**, study club robotika HIMATIF Universitas Darussalam Gontor.

**Target akhir:** *Line Follower Robot* — robot yang berjalan sendiri mengikuti garis hitam, dari elektronika dasar sampai kontrol PID.

**Tidak punya kit? Tetap bisa ikut.** Setiap pertemuan Fase 1 punya **jalur simulator (Rp0)** di browser. Jika study club punya kit, praktik yang sama diulang di **jalur alat**. Kode dan tabel pin keduanya sama.

---

## 🚀 Mulai dari Sini

1. **Siapkan akun** → [Modul 00 — Persiapan](00-persiapan/README.md).
2. **Kenali simulatornya** → [Daftar Simulator](SIMULATOR.md).
3. **Belajar per pertemuan** → mulai dari [Pertemuan 01](01-elektronika-dasar/README.md).
4. **Bingung istilah?** → [Kamus Istilah](KAMUS-ISTILAH.md).
5. **Kerjakan tugas** → [Tugas & Sertifikasi](tugas-fase-1-fondasi/README.md).
6. **Pengurus, butuh alat?** → [Anggaran Praktik](ANGGARAN.md).

---

## Peta Program

12 minggu, satu pertemuan per minggu (±90 menit). Setiap fase punya sertifikat sendiri.

| Fase | Minggu | Fokus | Sertifikat | Materi |
|------|:------:|-------|------------|--------|
| **1 — Fondasi** | 1–6 | Elektronika, Arduino, motor, sensor | Certificate of Foundation Completion | ✅ Lengkap |
| **2 — Pengembangan Terapan** | 7–9 | Integrasi sensor-motor, kalibrasi, pengenalan PID | Certificate of Applied Development | 🔜 Menyusul |
| **3 — Capstone Project** | 10–12 | Implementasi PID, uji lintasan, demo | Certificate of Capstone Completion (*Bootcamp Graduate*) | 🔜 Menyusul |

## Peta Belajar Fase 1

| # | Pertemuan | Kamu akan belajar… | Jalur simulator | Tugas |
|---|-----------|--------------------|-----------------|-------|
| 00 | [Persiapan](00-persiapan/README.md) | Akun Tinkercad, GitHub, keselamatan | — | — |
| 01 | [Elektronika Dasar](01-elektronika-dasar/README.md) | Hukum Ohm, breadboard, multimeter | Tinkercad | Rangkai LED |
| 02 | [Arduino & C++ Dasar](02-arduino-cpp-dasar/README.md) | setup/loop, variabel, fungsi, Serial Monitor | Tinkercad | Blink + serial monitor |
| 03 | [Kontrol Motor DC](03-kontrol-motor-dc/README.md) | Driver motor, H-bridge, PWM | Tinkercad (L293D) | Motor maju/mundur, kecepatan variatif |
| 04 | [Sensor IR](04-sensor-ir/README.md) | analogRead, ambang, kalibrasi | Tinkercad (photoresistor) | Pembacaan sensor di serial monitor |
| 05 | [Logika Line Following](05-logika-line-following/README.md) | Tabel kebenaran, kontrol on-off | Tinkercad + simulator lintasan | Robot maju/berhenti sesuai sensor |
| 06 | [Perakitan & Wiring](06-perakitan-wiring/README.md) | Robot utuh, daya dan sinyal | Robot virtual lengkap | Robot selesai dirakit |

```
 Listrik (01) ──► Arduino (02) ──► Motor (03) ──► Sensor (04)
                                                      │
 🎓 Sertifikat Fase 1 ◄── Robot Tecro v1 (06) ◄── Logika on-off (05)
     │
     ▼
 Fase 2: kalibrasi & PID (menyusul)
```

---

## Cara Belajar Setiap Pertemuan

```
NN-nama-pertemuan/
├── README.md   ← 1. MULAI DI SINI
├── materi/     ← 2. modul PDF: langkah jalur simulator & jalur alat
└── contoh/     ← 3. kode Arduino (satu folder per sketch)
```

> 💡 Semua contoh kode sudah dikompilasi untuk Arduino Uno. Program line follower (pertemuan 5 dan 6) juga sudah diuji dengan simulasi lintasan.

---

## Struktur Repo

```
tecro-belajar-genzme/
├── README.md                  ← halaman ini
├── SIMULATOR.md               ← daftar simulator gratis dan batasannya
├── ANGGARAN.md                ← kebutuhan alat jika ingin praktik real
├── KAMUS-ISTILAH.md
├── 00-persiapan/
├── 01-elektronika-dasar/
├── 02-arduino-cpp-dasar/
├── 03-kontrol-motor-dc/
├── 04-sensor-ir/
├── 05-logika-line-following/
├── 06-perakitan-wiring/
└── tugas-fase-1-fondasi/
```

---

## Catatan untuk Pengurus

- Setiap modul PDF ditutup dengan **rencana 90 menit** untuk pemateri.
- Sumber LaTeX ada di `NN-.../materi/sumber/`. Compile dengan `pdflatex` (TeX Live atau Overleaf).
- **Tabel pin standar** (pertemuan 3) dipakai di semua contoh. Jangan diubah agar kode antar-pertemuan tetap cocok.
- Kurikulum mengikuti sheet **Tecro** di *Bootcamp Study Club HIMATIF.xlsx*.
