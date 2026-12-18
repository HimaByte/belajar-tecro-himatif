# Pertemuan 05 — Logika Line Following Dasar

**Fase 1 · Fondasi · Pertemuan 5**

> Sensor dan motor akhirnya bekerja sama: robot memutuskan sendiri kapan maju, belok, atau berhenti.

---

## Tujuan

Setelah selesai, kamu bisa:

1. Menyusun tabel kebenaran sensor dan aksi.
2. Menerjemahkan tabel menjadi `if-else`.
3. Menguji logika di Tinkercad dan simulator lintasan.
4. Menjelaskan kelemahan kontrol on-off.

## Sebelum Mulai

- [ ] Rangkaian motor (pertemuan 3) dan sensor (pertemuan 4) sudah berjalan.

## Dua Jalur Praktik

| Jalur Simulator (Rp0) | Jalur Alat |
|---|---|
| Tinkercad Circuits + simulator lintasan | Komponen asli + Arduino IDE |

Materi dan kodenya sama. Pilih salah satu, atau kerjakan keduanya. Daftar simulator: [SIMULATOR.md](../SIMULATOR.md).

## Istilah Baru

| Istilah | Arti sederhana | Contoh |
|---------|----------------|--------|
| **Kontrol on-off** | Hanya dua pilihan: belok penuh atau tidak | `if (kiri) belokKiri();` |
| **Tabel kebenaran** | Daftar semua kombinasi masukan dan aksinya | `0 0 → maju` |
| **Zig-zag** | Gerak bergoyang akibat kontrol on-off | Makin cepat makin parah |
| **PID** | Kontrol halus berdasarkan besar simpangan | Materi Fase 2 |

Istilah lain: [Kamus Istilah](../KAMUS-ISTILAH.md).

## Langkah Belajar

1. Baca **Ringkasan Materi** di bawah.
2. Baca modul lengkap: [`materi/Modul-05-Logika-Line-Following.pdf`](materi/Modul-05-Logika-Line-Following.pdf). Langkah praktik kedua jalur ada di sana.
3. Coba kode di folder [`contoh/`](contoh/), ubah sedikit, lalu amati hasilnya.
4. Kerjakan **Latihan & Tugas**, lalu jawab **Cek Pemahaman**.

---

## Ringkasan Materi

Dua sensor **mengapit** garis. Saat robot lurus, keduanya di lantai putih.

| Kiri | Kanan | Aksi |
|:----:|:-----:|------|
| 0 | 0 | Maju |
| 1 | 0 | Belok kiri |
| 0 | 1 | Belok kanan |
| 1 | 1 | Berhenti |

```cpp
bool kiriGaris = analogRead(SENSOR_KIRI) > AMBANG;
bool kananGaris = analogRead(SENSOR_KANAN) > AMBANG;

if (!kiriGaris && !kananGaris)      maju();
else if (kiriGaris && !kananGaris)  belokKiri();
else if (!kiriGaris && kananGaris)  belokKanan();
else                                berhenti();
```

### Dua Cara Menguji di Simulator

1. **Tinkercad** — menguji *logika*: geser cahaya sensor, lihat roda mana yang berputar.
2. **Simulator lintasan** ([SIMULATOR.md](../SIMULATOR.md)) — melihat *perilaku*: atur I = 0 dan D = 0, naikkan P dan kecepatan, amati kapan robot zig-zag dan keluar jalur.

---

## Contoh Kode

| Folder | Isi |
|--------|-----|
| `01_on_off_2_sensor/` | Versi dasar, sesuai tabel di atas |
| `02_on_off_3_sensor/` | Tantangan: sensor tengah dan ingatan arah terakhir |

**Cara memakai:** Kedua contoh sudah diuji dengan simulasi lintasan lingkaran ke arah kiri dan kanan. Jika kabel sensor kiri dan kanan tertukar, robot justru menjauhi garis.

---

## Latihan & Tugas

**Tugas minggu ini: Robot maju/berhenti sesuai sensor.** Level 1 wajib, level lainnya untuk melatih diri.

| Level | Tugas |
|-------|-------|
| 1 — Wajib | Robot maju/berhenti sesuai sensor: keempat baris tabel kebenaran terbukti di Tinkercad atau robot asli. |
| 2 — Target | Di simulator lintasan: cari nilai P (I = D = 0) dan kecepatan tertinggi yang masih bisa menyelesaikan satu putaran. |
| 3 — Tantangan | Program 3 sensor beserta tabel kebenarannya (8 kombinasi). |
| 4 — Bonus | Gambar lintasan berbentuk angka 8 di simulator, lalu jelaskan bagian mana yang paling sulit. |

**Kumpulkan di `week-05-logika/`:**

- [ ] File `.ino`.
- [ ] Tabel kebenaran dan hasil uji setiap baris.
- [ ] Screenshot simulator lintasan dengan nilai P dan kecepatan yang dipakai.
- [ ] `journal.md` terisi.

Ketentuan umum dan template jurnal: [Tugas & Sertifikasi](../tugas-fase-1-fondasi/README.md).

---

## Cek Pemahaman

1. Mengapa sensor kiri melihat garis berarti robot harus belok kiri?
2. Apa yang terjadi jika kabel sensor kiri dan kanan tertukar?
3. Mengapa robot on-off bergerak zig-zag?
4. Mengapa kecepatan tinggi membuat robot keluar jalur?
5. Apa yang sebaiknya dilakukan robot jika garis hilang dari semua sensor?

---

## Kesalahan Umum

| Gejala | Penyebab | Solusi |
|--------|----------|--------|
| Robot menjauhi garis | Sensor kiri-kanan tertukar | Tukar kabel A0 dan A2, atau tukar di kode |
| Robot berputar di tempat | Satu motor terbalik | Tukar kabel motor itu |
| Robot keluar di tikungan | Kecepatan terlalu tinggi | Turunkan `KECEPATAN` |
| Robot berhenti di tengah jalan | Ambang salah sehingga kedua sensor dianggap melihat garis | Kalibrasi ulang |
| Reaksi robot lambat | `delay()` terlalu panjang di `loop()` | Hapus atau perkecil delay |

---

## Isi Folder

| Folder / file | Keterangan |
|---------------|------------|
| `README.md` | Panduan pertemuan ini |
| `materi/Modul-05-Logika-Line-Following.pdf` | Modul lengkap + rencana 90 menit untuk pemateri |
| `materi/sumber/` | Sumber LaTeX modul (untuk pengurus) |
| `contoh/` | Kode contoh (satu folder per sketch) |

## Referensi

- [Robotics Project Hub — Line Follower Simulator](https://roboticsprojecthub.com/line-follower-simulator/)
- [Line Follower PID (simulator)](https://line-follower-pid.ambrouz.workers.dev)

---

## Navigasi

| ← Sebelumnya | Berikutnya → |
|:---|:---|
| [Pertemuan 04 — Sensor IR & Pembacaan Data](../04-sensor-ir/README.md) | [Pertemuan 06 — Perakitan Chassis & Wiring](../06-perakitan-wiring/README.md) |
