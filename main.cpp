#include <iostream>
#include <string>
#include <cstdlib> // Untuk system("cls")

using namespace std;

// Deklarasi Fungsi
void awal();
void akhir();
void auth();
void pemesanan(string nama);
void manajemen(string nama);
void tagihan_travel(long int tarif, string rute, string jadwal, int orang, string nama);
void tagihan_sewa(string merk, string plat, string warna, int tahun, int lama, string tipe, string bensin, int tempatduduk, int mesin, string nama);
void datakaryawan(string nama);
void gaji(string nama);
void kalkulator_gaji(long int gaji_pokok, int *jam_lembur, int uang_lembur, int persen, string Nama, string kategori);

// Fungsi Utama
int main() {
    system("cls"); // Membersihkan layar (Windows)
    awal();
    auth();
    return 0;
}

// Implementasi Fungsi
void awal() {
    cout << "========================================" << endl;
    cout << "Selamat datang di Filkom Tour and Travel!" << endl;
    cout << "        ~ ANDA BAYAR KAMI ANTAR ~       " << endl;
    cout << "========================================" << endl;
}

void akhir() {
    cout << "========================================" << endl;
    cout << "             Terima Kasih               " << endl;
    cout << "      Filkom Tour And Travel            " << endl;
    cout << "========================================" << endl;
}

void auth() {
    string nama, pass;
    int role;

    cout << "Masukkan username anda: ";
    getline(cin, nama);

    bool pilih = false;
    do {
        pilih = false;
        cout << "1. Konsumen" << endl;
        cout << "2. Admin" << endl;
        cout << "Pilih role: ";
        cin >> role;

        if (role == 1) {
            pemesanan(nama);
        } else if (role == 2) {
            bool loop;
            do {
                loop = true;
                cout << "Masukkan password anda: ";
                cin.ignore();
                getline(cin, pass);
                if (pass == "Admin123") {
                    manajemen(nama);
                } else {
                    cout << "Password salah!" << endl;
                    loop = false; // Ulangi input password
                }
            } while (!loop);
        } else {
            cout << "Pilihan tidak tersedia" << endl;
            pilih = true; // Ulangi input role
        }
    } while (pilih);
}

void pemesanan(string nama) {
    system("cls");
    awal();
    cout << "     Pemesanan Travel dan Sewa Mobil    " << endl;
    cout << "========================================" << endl;

    // Data Mobil (Array)
    string merk_mobil[5] = {"Toyota", "Honda", "Mercedes Benz", "BMW", "Nissan"};
    string tipe_mobil[5] = {"Innova", "CR-V", "S-Class", "Seri 5", "Serena"};
    string plat_mobil[5] = {"C 0171 CC", "B 5865 TVC", "M 5531 BT", "R 3147 GR", "N 1124 KM"};
    string warna_mobil[5] = {"Hitam", "Putih", "Silver", "Kuning", "Merah"};
    string bensin_mobil[5] = {"Pertalite", "Pertamax", "Pertamax Turbo", "Pertamax Turbo", "Pertalite"};
    int tempatduduk_mobil[5] = {7, 7, 5, 5, 7};
    int kapasitasmesin_mobil[5] = {1998, 1500, 2999, 1995, 1997};
    int tahun_keluaran[5] = {2023, 2022, 2021, 2020, 2019};

    string jadwal, rute, merk, tipe, plat, warna, bensin;
    int tempatduduk, mesin, tahun;
    long int tarif;
    int lama, orang, pilihJasa, mobil, pilih_rute;
    string pilihan;
    bool pilih, valid;

    cout << "Selamat Datang, " << nama << "!" << endl;

    do {
        pilih = false; // Default keluar loop
        cout << "1. Travel\n2. Sewa Mobil\n3. Keluar" << endl;
        cout << "Pilih jasa: ";
        cin >> pilihJasa;
        cout << endl;

        if (pilihJasa == 1) {
            // JASA TRAVEL
            do {
                pilih = false;
                cout << "=============== List Rute ===============" << endl;
                cout << "1. Surabaya - Malang    = Rp100.000" << endl;
                cout << "2. Madura - Malang      = Rp200.000" << endl;
                cout << "3. Banyuwangi - Malang  = Rp250.000" << endl;
                cout << "4. Situbondo - Malang   = Rp175.000" << endl;
                cout << "5. Tulungagung - Malang = Rp125.000" << endl;
                cout << "Pilih rute: ";
                cin >> pilih_rute;

                switch (pilih_rute) {
                    case 1: rute = "Surabaya - Malang"; tarif = 100000; break;
                    case 2: rute = "Madura - Malang"; tarif = 200000; break;
                    case 3: rute = "Banyuwangi - Malang"; tarif = 250000; break;
                    case 4: rute = "Situbondo - Malang"; tarif = 175000; break;
                    case 5: rute = "Tulungagung - Malang"; tarif = 125000; break;
                    default:
                        cout << "Rute lain belum tersedia" << endl;
                        pilih = true; // Ulangi
                        break;
                }
            } while (pilih);

            cout << "Jadwal pemberangkatan: ";
            cin.ignore();
            getline(cin, jadwal);
            cout << "Jumlah Orang: ";
            cin >> orang;

            cout << "========================================" << endl;
            cout << "Rute                  : " << rute << endl;
            cout << "Jadwal pemberangkatan : " << jadwal << endl;
            cout << "Jumlah orang          : " << orang << endl;
            cout << "Tarif                 : Rp" << tarif << " x " << orang << endl;
            cout << "Total                 : Rp" << (tarif * orang) << endl;
            cout << "========================================" << endl;

            cout << "Apakah anda ingin memilih rute lain (Ya/Tidak)? ";
            do {
                cin >> pilihan;
                valid = true;
                if (pilihan == "ya" || pilihan == "Ya" || pilihan == "YA") {
                    pilih = true; // Kembali ke pilih rute
                } else if (pilihan == "tidak" || pilihan == "Tidak" || pilihan == "TIDAK") {
                     tagihan_travel(tarif, rute, jadwal, orang, nama);
                } else {
                    cout << "Input tidak valid, masukkan Ya/Tidak: ";
                    valid = false;
                }
            } while (!valid);

        } else if (pilihJasa == 2) {
            // SEWA MOBIL
            do {
                pilih = false;
                cout << "=============== List Mobil ===============" << endl;
                for (int i = 0; i < 5; i++) {
                    cout << i + 1 << ". " << merk_mobil[i] << endl;
                }
                cout << "Pilih Mobil: ";
                cin >> mobil;

                if (mobil < 1 || mobil > 5) {
                    cout << "Pilihan tidak tersedia" << endl;
                    pilih = true;
                } else {
                    // Assign data mobil
                    int idx = mobil - 1;
                    merk = merk_mobil[idx];
                    plat = plat_mobil[idx];
                    warna = warna_mobil[idx];
                    tahun = tahun_keluaran[idx];
                    tipe = tipe_mobil[idx];
                    bensin = bensin_mobil[idx];
                    tempatduduk = tempatduduk_mobil[idx];
                    mesin = kapasitasmesin_mobil[idx];

                    cout << "\nSpesifikasi mobil yang tersedia:" << endl;
                    cout << "Merk            : " << merk << endl;
                    cout << "Tipe            : " << tipe << endl;
                    cout << "Plat            : " << plat << endl;
                    cout << "Bahan bakar     : " << bensin << endl;
                    cout << "Warna           : " << warna << endl;
                    cout << "Kapasitas mesin : " << mesin << " cc" << endl;
                    cout << "Jumlah seat     : " << tempatduduk << endl;
                    cout << "Tahun keluaran  : " << tahun << endl;
                }
            } while (pilih);
            
            cout << "Apakah anda ingin memilih mobil lain (Ya/Tidak)? ";
             do {
                cin >> pilihan;
                valid = true;
                 if (pilihan == "ya" || pilihan == "Ya" || pilihan == "YA") {
                    pilih = true; // Loop luar akan mengulang
                } else if (pilihan == "tidak" || pilihan == "Tidak" || pilihan == "TIDAK") {
                     pilih = false;
                } else {
                    cout << "Input tidak valid: ";
                    valid = false;
                }
            } while (!valid);
            
            if (!pilih) { // Jika user setuju (Tidak ganti mobil)
                do {
                    pilih = false;
                    cout << "Berapa lama anda ingin menyewa (jam): ";
                    cin >> lama;
                    if (lama <= 0) {
                        cout << "Input tidak valid" << endl;
                        pilih = true;
                    }
                } while (pilih);
                tagihan_sewa(merk, plat, warna, tahun, lama, tipe, bensin, tempatduduk, mesin, nama);
            }

        } else if (pilihJasa == 3) {
            awal();
            cin.ignore();
            auth();
        } else {
            cout << "Pilihan tidak tersedia" << endl;
            pilih = true; // Loop utama
        }

    } while (pilih);
}

void tagihan_travel(long int tarif, string rute, string jadwal, int orang, string nama) {
    system("cls");
    int pilih_bayar;
    bool pilih;
    long int total = tarif * orang;

    cout << "============= TAGIHAN TRAVEL =============" << endl;
    cout << "==========================================" << endl;
    cout << "Nama Pemesan          : " << nama << endl;
    cout << "Rute                  : " << rute << endl;
    cout << "Jadwal pemberangkatan : " << jadwal << endl;
    cout << "Jumlah orang          : " << orang << endl;
    cout << "Tarif                 : Rp" << tarif << " x " << orang << endl;
    cout << "Total                 : Rp" << total << endl;
    cout << "==========================================" << endl;

    do {
        pilih = false;
        cout << "1. CASH" << endl;
        cout << "2. BANK" << endl;
        cout << "Silahkan pilih cara pembayaran anda: ";
        cin >> pilih_bayar;

        if (pilih_bayar == 1) {
            cout << "==========================================" << endl;
            cout << "         Pemesanan anda berhasil!         " << endl;
            cout << " Silahkan bayar di loket Filkom Tour And  " << endl;
            cout << "      Travel terdekat dari rumah anda     " << endl;
            cout << "==========================================" << endl;
        } else if (pilih_bayar == 2) {
            cout << "==========================================" << endl;
            cout << "         Pemesanan anda berhasil!         " << endl;
            cout << " Silahkan transfer ke nomor rekening      " << endl;
            cout << " berikut melalui M-Banking/ATM terdekat : " << endl;
            cout << " BANK FILKOM                              " << endl;
            cout << " No. Rek: 43247987598                     " << endl;
            cout << " Atas nama MUREDACOK                      " << endl;
            cout << "==========================================" << endl;
        } else {
            cout << "Pilihan tidak tersedia" << endl;
            pilih = true;
        }
    } while (pilih);

    cout << "\nHarap datang dan siap 30 menit sebelum" << endl;
    cout << "jadwal pemberangkatan di lokasi penjemputan" << endl;
    cout << "==========================================" << endl;

    bool loop;
    do {
        loop = true;
        cout << "1. Pesan lagi\n2. Keluar" << endl;
        cout << "Pilih program: ";
        int pilih_prog;
        cin >> pilih_prog;
        if (pilih_prog == 1) {
            pemesanan(nama);
        } else if (pilih_prog == 2) {
            awal();
            cin.ignore();
            auth();
        } else {
            cout << "Pilihan tidak tersedia" << endl;
            loop = false;
        }
    } while (!loop);
}

void tagihan_sewa(string merk, string plat, string warna, int tahun, int lama, string tipe, string bensin, int tempatduduk, int mesin, string nama) {
    system("cls");
    cout << "============== TAGIHAN SEWA ==============" << endl;
    cout << "==========================================" << endl;
    cout << "Nama pemesan    : " << nama << endl;
    cout << "Merk            : " << merk << endl;
    cout << "Tipe            : " << tipe << endl;
    cout << "Plat            : " << plat << endl;
    cout << "Bahan bakar     : " << bensin << endl;
    cout << "Warna           : " << warna << endl;
    cout << "Kapasitas mesin : " << mesin << " cc" << endl;
    cout << "Jumlah seat     : " << tempatduduk << endl;
    cout << "Tahun keluaran  : " << tahun << endl;
    cout << "Lama menyewa    : " << lama << " jam" << endl;

    long int total_sewa = 0;
    if (lama <= 5) {
        cout << "Tarif 1-4 jam awal : Rp400.000" << endl;
        if (lama == 5) {
            cout << "Tambahan           : Rp100.000" << endl;
            total_sewa = 500000;
        } else {
            total_sewa = 400000;
        }
    } else {
        cout << "Tarif 5 jam awal   : Rp500.000" << endl;
        cout << "Tambahan           : Rp150.000" << endl;
        total_sewa = 650000;
    }
    cout << "Total              : Rp" << total_sewa << endl;
    cout << "==========================================" << endl;

    bool pilih;
    int pilih_bayar;
    do {
        pilih = false;
        cout << "1. CASH\n2. BANK" << endl;
        cout << "Silahkan pilih cara pembayaran anda: ";
        cin >> pilih_bayar;
        if (pilih_bayar == 1) {
            cout << "==========================================" << endl;
            cout << "         Pemesanan anda berhasil!         " << endl;
            cout << " Silahkan bayar di loket Filkom Tour...   " << endl;
        } else if (pilih_bayar == 2) {
             cout << "==========================================" << endl;
             cout << " Silahkan transfer ke: 43247987598        " << endl;
        } else {
            cout << "Pilihan tidak tersedia" << endl;
            pilih = true;
        }
    } while (pilih);

     bool loop;
    do {
        loop = true;
        cout << "\n1. Pesan lagi\n2. Keluar" << endl;
        cout << "Pilih program: ";
        int pilih_prog;
        cin >> pilih_prog;
        if (pilih_prog == 1) pemesanan(nama);
        else if (pilih_prog == 2) {
            awal();
            cin.ignore();
            auth();
        } else {
            cout << "Pilihan tidak tersedia" << endl;
            loop = false;
        }
    } while (!loop);
}

void manajemen(string nama) {
    system("cls");
    awal();
    cout << "================ ADMIN ===================" << endl;
    cout << "Selamat datang, " << nama << "!" << endl;
    bool loop;
    do {
        loop = true;
        cout << "1. Input data karyawan\n2. Kalkulator gaji karyawan\n3. Keluar" << endl;
        cout << "Pilih program: ";
        int pilih;
        cin >> pilih;
        if (pilih == 1) datakaryawan(nama);
        else if (pilih == 2) gaji(nama);
        else if (pilih == 3) {
            awal();
            cin.ignore();
            auth();
        } else {
            cout << "Pilihan tidak tersedia" << endl;
            loop = false;
        }
    } while (!loop);
}

void datakaryawan(string nama) {
    // Simulasi array data
    string Nama[99], ttl[99], kewarganegaraan[99], alamat[99], agama[99], status[99], email[99], kategori[99], no_telp[99];
    char gender[99];
    double umur[99], mulai_kerja[99];
    int i = 0;

    // Loop input data (disederhanakan untuk contoh ini)
    system("cls");
    cout << "Data Karyawan Filkom Tour And Travel" << endl;
    cout << "====================================" << endl;
    cout << "Masukkan data karyawan ke-" << i + 1 << endl;
    cout << "Nama                  : "; cin.ignore(); getline(cin, Nama[i]);
    cout << "Tempat, tanggal lahir : "; getline(cin, ttl[i]);
    cout << "Jenis kelamin (L/P)   : "; cin >> gender[i];
    cout << "Kategori              : "; cin.ignore(); getline(cin, kategori[i]);
    
    cout << "\nData berhasil disimpan!" << endl;
    cout << "------------------------------------" << endl;
    cout << "Kembali ke menu admin..." << endl;
    system("pause");
    manajemen(nama);
}

void gaji(string nama) {
    system("cls");
    string Nama, kategori;
    int jam_lembur, pilih_kategori;
    bool loop;
    
    cout << "========== Slip Gaji Karyawan ==========" << endl;
    cout << "Nama karyawan : "; cin.ignore(); getline(cin, Nama);
    
    do {
        loop = true;
        cout << "1. Supir travel\n2. Supir rentcar\n3. Admin" << endl;
        cout << "Kategori karyawan : "; cin >> pilih_kategori;
        
        if (pilih_kategori == 1) kategori = "Supir travel";
        else if (pilih_kategori == 2) kategori = "Supir rentcar";
        else if (pilih_kategori == 3) kategori = "Admin";
        else {
            cout << "Pilihan tidak tersedia" << endl;
            loop = false;
        }
    } while(!loop);
    
    cout << "Jam lembur        : "; cin >> jam_lembur;
    
    if (pilih_kategori == 1) kalkulator_gaji(1500000, &jam_lembur, 40000, 7, Nama, kategori);
    else if (pilih_kategori == 2) kalkulator_gaji(1750000, &jam_lembur, 50000, 5, Nama, kategori);
    else if (pilih_kategori == 3) kalkulator_gaji(2000000, &jam_lembur, 45000, 6, Nama, kategori);
    
    cout << "\n1. Hitung lagi\n2. Hentikan program" << endl;
    int pilih;
    cout << "Pilih program: "; cin >> pilih;
    if (pilih == 1) gaji(nama);
    else manajemen(nama);
}

void kalkulator_gaji(long int gaji_pokok, int *jam_lembur, int uang_lembur, int persen, string Nama, string kategori) {
    long int total_lembur = *jam_lembur * uang_lembur;
    long int total_gaji = gaji_pokok + total_lembur;
    long int pajak = total_gaji * persen / 100;
    long int gaji_bersih = total_gaji - pajak;
    
    cout << "========================================" << endl;
    cout << "Nama Karyawan : " << Nama << endl;
    cout << "Pekerjaan     : " << kategori << endl;
    cout << "Gaji pokok    : Rp" << gaji_pokok << endl;
    cout << "Uang lembur   : Rp" << total_lembur << endl;
    cout << "Pajak " << persen << "%      : Rp" << pajak << endl;
    cout << "Gaji bersih   : Rp" << gaji_bersih << endl;
    cout << "========================================" << endl;
}
