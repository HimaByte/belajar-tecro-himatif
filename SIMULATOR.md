# Daftar Simulator Tecro

Semua alat di halaman ini **gratis** dan berjalan di browser. Tidak perlu menginstal apa pun dan tidak perlu membeli komponen.

[← Kembali ke Peta Belajar](README.md)

---

## Alat Utama

| Alat | Alamat | Akun | Dipakai di | Kegunaan |
|------|--------|:----:|:----------:|----------|
| **Tinkercad Circuits** | <https://www.tinkercad.com> | Akun Autodesk gratis | Pertemuan 1–6 | Merangkai komponen, multimeter virtual, menjalankan kode Arduino, Serial Monitor, motor dan driver L293D |
| **Line Follower Simulator** (Robotics Project Hub) | <https://roboticsprojecthub.com/line-follower-simulator/> | Tidak perlu | Pertemuan 5, Fase 2 | Menggambar lintasan sendiri, mengatur jumlah dan jarak sensor, mengatur P, I, D, dan kecepatan |
| **Line Follower PID** | <https://line-follower-pid.ambrouz.workers.dev> | Tidak perlu | Pertemuan 5, Fase 2 | Lintasan dari **foto** (misalnya foto lintasan lakban buatan sendiri), grafik error, pencarian nilai PID otomatis |

## Alat Cadangan

| Alat | Alamat | Catatan |
|------|--------|---------|
| Wokwi | <https://wokwi.com> | Simulator Arduino yang cepat dan bisa dibuka tanpa akun. Belum punya L298N dan motor DC bawaan, jadi dipakai hanya untuk latihan kode (pertemuan 2 dan 4) |
| Arduino IDE | <https://www.arduino.cc/en/software> | Wajib untuk mengunggah program ke Arduino asli |

---

## Batasan Simulator

Simulator sangat membantu, tetapi tidak sama persis dengan alat asli. Ketahui batasannya agar tidak kaget saat memakai robot sungguhan.

| Di simulator | Di robot asli |
|--------------|---------------|
| Tinkercad belum punya sensor garis TCRT5000, jadi diganti potensiometer atau photoresistor | Sensor dipengaruhi cahaya ruangan, tinggi sensor, dan warna lakban |
| Tinkercad memakai driver L293D | Robot asli biasanya memakai L298N. Pin dan kode tetap sama |
| Motor di Tinkercad hanya berputar di tempat, robot tidak berjalan | Robot benar-benar bergerak, roda bisa selip |
| Simulator lintasan memakai robot ideal: tanpa noise dan tanpa selip | Nilai PID harus disetel ulang di lintasan nyata |
| Komponen tidak bisa rusak | Salah sambung bisa merusak komponen |

> Prinsipnya: **logika dan kode diuji di simulator, lalu disetel ulang di alat asli.** Nilai yang ditemukan di simulator adalah titik awal yang baik, bukan jawaban akhir.

---

## Tips

- Bagikan rangkaian Tinkercad lewat tombol **Share** agar teman atau pengurus bisa memeriksanya. Link ini dipakai untuk mengumpulkan tugas.
- Simpan salinan kode di repository GitHub-mu. Tinkercad kadang meminta konfirmasi sebelum mengganti kode Blocks ke Text, dan kodenya bisa tertimpa.
- Tampilan dan nama menu simulator bisa berubah. Jika berbeda dengan modul, cari menu yang maknanya sama.

*Daftar ini dicek pada Desember 2026.*
