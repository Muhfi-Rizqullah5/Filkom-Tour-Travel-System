# Filkom Tour & Travel System 🚗💨

Aplikasi berbasis CLI (Command Line Interface) yang dibangun menggunakan C++ untuk menangani operasional bisnis "Filkom Tour and Travel". Sistem ini mencakup fitur untuk pelanggan (pemesanan) dan admin (manajemen karyawan).

## 📋 Deskripsi Proyek
Proyek ini dibuat untuk memenuhi tugas studi kasus mata kuliah **Pemrograman Dasar** di Fakultas Ilmu Komputer, Universitas Brawijaya. Aplikasi ini membantu pengguna dalam:
- Memesan tiket travel antar kota.
- Menyewa mobil dengan berbagai pilihan armada.
- Mengelola data karyawan (Admin only).
- Menghitung gaji bersih karyawan termasuk lembur dan pajak (Admin only).

## ✨ Fitur Utama

### 1. Mode Pelanggan (User)
* **Pemesanan Travel:** Memilih rute (Surabaya, Madura, Banyuwangi, dll), jadwal, dan jumlah penumpang.
* **Sewa Mobil:** Memilih armada (Toyota, Honda, BMW, dll) dan durasi sewa.
* **Invoice Otomatis:** Menampilkan detail tagihan dan instruksi pembayaran.

### 2. Mode Admin (Password Protected)
* **Manajemen Karyawan:** Input data diri karyawan (Nama, TTL, Kategori, dll).
* **Payroll System:** Kalkulator gaji otomatis berdasarkan kategori (Supir Travel, Supir Rentcar, Admin) dengan perhitungan gaji pokok, uang lembur, dan potongan pajak.

## 🛠️ Tech Stack
* **Language:** C++
* **Concepts:** Percabangan (If-Else, Switch-Case), Perulangan (Loops), Array, Function/Procedure.

## 👥 Tim Pengembang (Kelompok 5)
Proyek ini dikembangkan oleh:
1.  **Muhfi Fawwaz Rizqullah** - Analyst
2.  **Reditya Imanuel Yuwono** - Designer
3.  **Nidaurrohmah** - Programmer
4.  **Muhammad Syauqi Fadillah** - Tester

## 🚀 Cara Menjalankan
1.  Clone repository ini:
    ```bash
    git clone [https://github.com/username-anda/Filkom-Tour-Travel-System.git](https://github.com/username-anda/Filkom-Tour-Travel-System.git)
    ```
2.  Buka terminal dan compile file `main.cpp`:
    ```bash
    g++ main.cpp -o filkom_travel
    ```
3.  Jalankan program:
    ```bash
    ./filkom_travel
    ```

## 🔐 Akun Demo
* **Admin Username:** (Bebas)
* **Admin Password:** `Admin123`

---
*Dibuat pada tahun 2023 - Universitas Brawijaya*
