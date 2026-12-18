# Pertemuan 01 — Elektronika Dasar

**Fase 1 · Fondasi · Pertemuan 1**

> Sebelum merakit robot, pahami dulu bahasanya: listrik. Semua praktik hari ini bisa dikerjakan di Tinkercad, gratis.

---

## Tujuan

Setelah selesai, kamu bisa:

1. Menjelaskan tegangan, arus, dan hambatan.
2. Menghitung resistor LED dengan Hukum Ohm.
3. Merangkai LED di breadboard dengan benar.
4. Mengukur tegangan dan arus dengan multimeter.

## Sebelum Mulai

- [ ] Akun Tinkercad sudah aktif ([Modul 00](../00-persiapan/README.md)).

## Dua Jalur Praktik

| Jalur Simulator (Rp0) | Jalur Alat |
|---|---|
| Tinkercad Circuits | Komponen asli |

Materi dan kodenya sama. Pilih salah satu, atau kerjakan keduanya. Daftar simulator: [SIMULATOR.md](../SIMULATOR.md).

## Istilah Baru

| Istilah | Arti sederhana | Contoh |
|---------|----------------|--------|
| **Tegangan (V)** | Dorongan listrik, satuannya volt | 5 V dari Arduino |
| **Arus (I)** | Banyaknya listrik yang mengalir, satuannya ampere | 15 mA |
| **Hambatan (R)** | Penghambat arus, satuannya ohm | Resistor 220 Ω |
| **Breadboard** | Papan rangkai tanpa solder | Baris a–e tersambung |
| **Multimeter** | Alat ukur tegangan, arus, hambatan | Mode V, mA, Ω |
| **GND** | Titik nol, kutub negatif | Pin GND Arduino |

Istilah lain: [Kamus Istilah](../KAMUS-ISTILAH.md).

## Langkah Belajar

1. Baca **Ringkasan Materi** di bawah.
2. Baca modul lengkap: [`materi/Modul-01-Elektronika-Dasar.pdf`](materi/Modul-01-Elektronika-Dasar.pdf). Langkah praktik kedua jalur ada di sana.
3. Rangkai di Tinkercad atau di breadboard asli.
4. Kerjakan **Latihan & Tugas**, lalu jawab **Cek Pemahaman**.

---

## Ringkasan Materi

**Hukum Ohm:** `V = I × R`

**Resistor untuk LED merah dari 5 V:**

```
(5 V − 2 V) / 0,015 A = 200 Ω  →  pakai 220 Ω  →  arus ±13,6 mA
```

| Mengukur | Selektor | Cara pasang probe |
|----------|----------|-------------------|
| Tegangan | V DC | Paralel, mengapit komponen |
| Arus | mA | Seri, rangkaian diputus |
| Hambatan | Ω | Komponen tanpa tegangan |

### Rangkaian LED (sama untuk kedua jalur)

```
5V ── resistor 220Ω ── anoda LED (kaki panjang / bengkok di Tinkercad) ── katoda ── GND
```

---

## Latihan & Tugas

**Tugas minggu ini: Rangkai LED di breadboard.** Level 1 wajib, level lainnya untuk melatih diri.

| Level | Tugas |
|-------|-------|
| 1 — Wajib | Rangkaian LED + resistor 220 Ω menyala, lalu ukur tegangan resistor dan arusnya dengan multimeter. |
| 2 — Target | Ganti resistor menjadi 470 Ω dan 1 kΩ. Catat arus dan kecerahan LED dalam tabel. |
| 3 — Tantangan | Tambahkan push button agar LED hanya menyala saat ditekan. |
| 4 — Bonus | Dua LED dirangkai seri dan paralel. Bandingkan arus keduanya, lalu jelaskan. |

**Kumpulkan di `week-01-elektronika/`:**

- [ ] Link Tinkercad (tombol **Share**) atau foto rangkaian asli.
- [ ] Tabel hasil ukur: tegangan resistor dan arus.
- [ ] Hitungan resistor dengan Hukum Ohm.
- [ ] `journal.md` terisi.

Ketentuan umum dan template jurnal: [Tugas & Sertifikasi](../tugas-fase-1-fondasi/README.md).

---

## Cek Pemahaman

1. Apa bedanya tegangan dan arus?
2. Mengapa LED butuh resistor?
3. Mengapa kedua kaki LED tidak boleh di baris breadboard yang sama?
4. Bagaimana cara memasang multimeter untuk mengukur arus?
5. Berapa arus LED jika resistornya 470 Ω?

---

## Kesalahan Umum

| Gejala | Penyebab | Solusi |
|--------|----------|--------|
| LED tidak menyala | LED terbalik | Tukar kaki LED: anoda ke arah 5V |
| LED tidak menyala | Kedua kaki di baris yang sama, atau celah tengah tidak dilewati | Pindahkan ke baris berbeda |
| Tinkercad memberi peringatan arus berlebih | Resistor lupa dipasang atau nilainya terlalu kecil | Pasang resistor 220 Ω |
| Multimeter menunjukkan 0 | Simulasi belum dijalankan, atau mode salah | Klik **Start Simulation**, cek mode V atau A |

---

## Isi Folder

| Folder / file | Keterangan |
|---------------|------------|
| `README.md` | Panduan pertemuan ini |
| `materi/Modul-01-Elektronika-Dasar.pdf` | Modul lengkap + rencana 90 menit untuk pemateri |
| `materi/sumber/` | Sumber LaTeX modul (untuk pengurus) |

## Referensi

- [Tinkercad — Learn Circuits](https://www.tinkercad.com/learn/circuits)
- [All About Circuits — Hukum Ohm](https://www.allaboutcircuits.com/textbook/direct-current/chpt-2/voltage-current-resistance-relate/)
- [Makeability Lab — Belajar Arduino dengan Tinkercad](https://makeabilitylab.github.io/physcomp/arduino/tinkercad.html)

---

## Navigasi

| ← Sebelumnya | Berikutnya → |
|:---|:---|
| [Modul 00 — Persiapan](../00-persiapan/README.md) | [Pertemuan 02 — Arduino & C++ Dasar](../02-arduino-cpp-dasar/README.md) |
