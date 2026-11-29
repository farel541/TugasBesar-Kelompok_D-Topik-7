#include "interface.h"

void jedaLayar() {
    string lanjut;
    cout << "\nKetik 0 lalu Enter untuk kembali: ";
    cin >> lanjut;
}

int hitungKomunitasMahasiswa(ListKeanggotaan LK, string NIM) {
    int count = 0;
    addressKgtn P = LK.first;
    while (P != nullptr) {
        if (P->toMahasiswa != nullptr && P->toMahasiswa->info.NIM == NIM) {
            count++;
        }
        P = P->next;
    }
    return count;
}

void menu(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK) {
    system("cls");
    int pilih;
    cout << "=======================================================" << endl;
    cout << "||Sistem Informasi Unit Kegiatan Mahasiswa (UKM.TELU)||" << endl;
    cout << "=======================================================" << endl;
    cout << "|| 1. Fitur Umum (MLL-02)                            ||" << endl;
    cout << "|| 2. Fitur Khusus (Gabung Komunitas Max 3)          ||" << endl;
    cout << "=======================================================" << endl;
    cout << "|| 0. Exit                                           ||" << endl;
    cout << "=======================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1:
            menuFiturUmum(LM, LMK, LK);
            break;
        case 2:
            menuFiturKhususMLL(LM, LMK, LK);
            break;
        case 0:
            cout << "Keluar dari program UKM.TELU..." << endl;
            break;
        default:
            menu(LM, LMK, LK);
    }
}

void menuFiturUmum(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Unit Kegiatan Mahasiswa (UKM.TELU)        ||" << endl;
    cout << "||                  Fitur Umum                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Mahasiswa                               ||" << endl;
    cout << "|| 2. Komunitas                               ||" << endl;
    cout << "|| 3. Keanggotaan                             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1:
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        case 2:
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        case 3:
            menuFiturUmumKeanggotaan(LM, LMK, LK);
            break;
        case 0:
            menu(LM, LMK, LK);
            break;
        default:
            menuFiturUmum(LM, LMK, LK);
    }
}

void menuFiturUmumMahasiswa(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Unit Kegiatan Mahasiswa (UKM.TELU)        ||" << endl;
    cout << "||           Fitur Umum Mahasiswa             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Mahasiswa (first)                ||" << endl;
    cout << "|| 2. Tambah Mahasiswa (after)                ||" << endl;
    cout << "|| 3. Tambah Mahasiswa (last)                 ||" << endl;
    cout << "|| 4. Hapus Mahasiswa (first)                 ||" << endl;
    cout << "|| 5. Hapus Mahasiswa (after)                 ||" << endl;
    cout << "|| 6. Hapus Mahasiswa (last)                  ||" << endl;
    cout << "|| 7. Cari Mahasiswa (NIM / Nama Lengkap)     ||" << endl;
    cout << "|| 8. Tampilkan Seluruh Data Mahasiswa        ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1: {
            infotypeMahasiswa x = inputDataMahasiswa();
            if (findMahasiswa(LM, x.NIM) == nullptr) {
                insertFirstMahasiswa(LM, alokasiMahasiswa(x));
                cout << "Berhasil ditambahkan di awal." << endl;
            } else {
                cout << "Gagal: NIM sudah terdaftar." << endl;
            }
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        }
        case 2: {
            string nimPrec;
            cout << "Masukkan NIM acuan (insert after): "; cin >> nimPrec;
            addressMhs Prec = findMahasiswa(LM, nimPrec);
            if (Prec != nullptr) {
                infotypeMahasiswa x = inputDataMahasiswa();
                insertAfterMahasiswa(LM, Prec, alokasiMahasiswa(x));
                cout << "Berhasil ditambahkan setelah " << nimPrec << "." << endl;
            } else {
                cout << "NIM acuan tidak ditemukan." << endl;
            }
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        }
        case 3: {
            infotypeMahasiswa x = inputDataMahasiswa();
            if (findMahasiswa(LM, x.NIM) == nullptr) {
                insertLastMahasiswa(LM, alokasiMahasiswa(x));
                cout << "Berhasil ditambahkan di akhir." << endl;
            } else {
                cout << "Gagal: NIM sudah terdaftar." << endl;
            }
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        }
        case 4: {
            addressMhs P;
            deleteFirstMahasiswa(LM, P);
            if (P != nullptr) {
                cout << "Mahasiswa " << P->info.nama << " dihapus." << endl;
                dealokasiMahasiswa(P);
            }
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        }
        case 5: {
            string nimPrec;
            cout << "Masukkan NIM sebelum elemen yang dihapus: "; cin >> nimPrec;
            addressMhs Prec = findMahasiswa(LM, nimPrec);
            if (Prec != nullptr && Prec->next != nullptr) {
                addressMhs P;
                deleteAfterMahasiswa(LM, Prec, P);
                cout << "Mahasiswa " << P->info.nama << " dihapus." << endl;
                dealokasiMahasiswa(P);
            } else {
                cout << "Elemen tidak ditemukan." << endl;
            }
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        }
        case 6: {
            addressMhs P;
            deleteLastMahasiswa(LM, P);
            if (P != nullptr) {
                cout << "Mahasiswa " << P->info.nama << " dihapus." << endl;
                dealokasiMahasiswa(P);
            }
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        }
        case 7: {
            int sub;
            cout << "1. Cari berdasarkan NIM | 2. Cari berdasarkan Nama Lengkap: ";
            cin >> sub;
            if (sub == 1) {
                string nim;
                cout << "Masukkan NIM: "; cin >> nim;
                addressMhs P = findMahasiswa(LM, nim);
                if (P != nullptr) {
                    cout << "Ditemukan: " << P->info.nama << " | " << P->info.prodi << " (" << P->info.angkatan << ")" << endl;
                } else {
                    cout << "Mahasiswa tidak ditemukan." << endl;
                }
            } else if (sub == 2) {
                string nama;
                cout << "Masukkan Nama Lengkap: "; cin >> nama;
                searchMahasiswaByNama(LM, nama);
            }
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        }
        case 8:
            showAllMahasiswa(LM);
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK);
            break;
        case 0:
            menuFiturUmum(LM, LMK, LK);
            break;
        default:
            menuFiturUmumMahasiswa(LM, LMK, LK);
    }
}

void menuFiturUmumKomunitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Unit Kegiatan Mahasiswa (UKM.TELU)        ||" << endl;
    cout << "||           Fitur Umum Komunitas             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Komunitas (first)                ||" << endl;
    cout << "|| 2. Tambah Komunitas (after)                ||" << endl;
    cout << "|| 3. Tambah Komunitas (last)                 ||" << endl;
    cout << "|| 4. Hapus Komunitas (first)                 ||" << endl;
    cout << "|| 5. Hapus Komunitas (after)                 ||" << endl;
    cout << "|| 6. Hapus Komunitas (last)                  ||" << endl;
    cout << "|| 7. Cari Komunitas (Kode Komunitas)         ||" << endl;
    cout << "|| 8. Tampilkan Seluruh Data Komunitas        ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1: {
            infotypeKomunitas x = inputDataKmts();
            if (findKmts(LMK, x.kode) == nullptr) {
                insertFirstKmts(LMK, alokasiKmts(x));
                cout << "Komunitas berhasil ditambahkan di awal." << endl;
            } else {
                cout << "Gagal: Kode komunitas sudah terdaftar." << endl;
            }
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        }
        case 2: {
            string kodePrec;
            cout << "Masukkan Kode Komunitas acuan: "; cin >> kodePrec;
            addressKmts Prec = findKmts(LMK, kodePrec);
            if (Prec != nullptr) {
                infotypeKomunitas x = inputDataKmts();
                insertAfterKmts(LMK, Prec, alokasiKmts(x));
                cout << "Komunitas berhasil ditambahkan." << endl;
            } else {
                cout << "Kode komunitas acuan tidak ditemukan." << endl;
            }
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        }
        case 3: {
            infotypeKomunitas x = inputDataKmts();
            if (findKmts(LMK, x.kode) == nullptr) {
                insertLastKmts(LMK, alokasiKmts(x));
                cout << "Komunitas berhasil ditambahkan di akhir." << endl;
            } else {
                cout << "Gagal: Kode komunitas sudah terdaftar." << endl;
            }
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        }
        case 4: {
            if (!isEmpty(LMK) && !isKomunitasDireferensikan(LK, LMK.first)) {
                addressKmts P;
                deleteFirstKmts(LMK, P);
                cout << "Komunitas " << P->info.nama << " dihapus." << endl;
                dealokasiKmts(P);
            } else {
                cout << "Gagal: Komunitas kosong atau masih memiliki anggota aktif." << endl;
            }
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        }
        case 5: {
            string kodePrec;
            cout << "Masukkan Kode Komunitas sebelum elemen yang dihapus: "; cin >> kodePrec;
            addressKmts Prec = findKmts(LMK, kodePrec);
            if (Prec != nullptr && Prec->next != nullptr && !isKomunitasDireferensikan(LK, Prec->next)) {
                addressKmts P;
                deleteAfterKmts(LMK, Prec, P);
                cout << "Komunitas " << P->info.nama << " dihapus." << endl;
                dealokasiKmts(P);
            } else {
                cout << "Gagal: Elemen tidak ditemukan atau masih memiliki anggota aktif." << endl;
            }
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        }
        case 6: {
            if (!isEmpty(LMK) && !isKomunitasDireferensikan(LK, LMK.last)) {
                addressKmts P;
                deleteLastKmts(LMK, P);
                cout << "Komunitas " << P->info.nama << " dihapus." << endl;
                dealokasiKmts(P);
            } else {
                cout << "Gagal: Komunitas kosong atau masih memiliki anggota aktif." << endl;
            }
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        }
        case 7: {
            string kode;
            cout << "Masukkan Kode Komunitas: "; cin >> kode;
            addressKmts P = findKmts(LMK, kode);
            if (P != nullptr) {
                cout << "Ditemukan: " << P->info.nama << " (" << P->info.kategori << ")" << endl;
            } else {
                cout << "Komunitas tidak ditemukan." << endl;
            }
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        }
        case 8:
            showAllKmts(LMK);
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK);
            break;
        case 0:
            menuFiturUmum(LM, LMK, LK);
            break;
        default:
            menuFiturUmumKomunitas(LM, LMK, LK);
    }
}

void menuFiturUmumKeanggotaan(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Unit Kegiatan Mahasiswa (UKM.TELU)        ||" << endl;
    cout << "||          Fitur Umum Keanggotaan            ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Keanggotaan (first)              ||" << endl;
    cout << "|| 2. Tambah Keanggotaan (after)              ||" << endl;
    cout << "|| 3. Tambah Keanggotaan (last)               ||" << endl;
    cout << "|| 4. Hapus Keanggotaan (first)               ||" << endl;
    cout << "|| 5. Hapus Keanggotaan (after)               ||" << endl;
    cout << "|| 6. Hapus Keanggotaan (last)                ||" << endl;
    cout << "|| 7. Cari Keanggotaan (NIM Mahasiswa)        ||" << endl;
    cout << "|| 8. Tampilkan Seluruh Data Keanggotaan      ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1:
        case 2:
        case 3: {
            string nim, kode;
            cout << "NIM Mahasiswa  : "; cin >> nim;
            cout << "Kode Komunitas : "; cin >> kode;
            addressMhs M = findMahasiswa(LM, nim);
            addressKmts K = findKmts(LMK, kode);
            if (M != nullptr && K != nullptr) {
                InfotypeKeanggotaan x = inputDataKeanggotaan();
                addressKgtn P = alokasiKeanggotaan(x, M, K);
                if (pilih == 1) insertFirstKeanggotaan(LK, P);
                else if (pilih == 3) insertLastKeanggotaan(LK, P);
                else if (LK.first != nullptr) insertAfterKeanggotaan(LK, LK.first, P);
                else insertFirstKeanggotaan(LK, P);
                cout << "Relasi keanggotaan ditambahkan." << endl;
            } else {
                cout << "NIM atau Kode Komunitas tidak ditemukan." << endl;
            }
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK);
            break;
        }
        case 4: {
            addressKgtn P;
            deleteFirstKeanggotaan(LK, P);
            if (P != nullptr) dealokasiKeanggotaan(P);
            cout << "Keanggotaan pertama dihapus." << endl;
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK);
            break;
        }
        case 5: {
            if (LK.first != nullptr && LK.first->next != nullptr) {
                addressKgtn P;
                deleteAfterKeanggotaan(LK, LK.first, P);
                if (P != nullptr) dealokasiKeanggotaan(P);
                cout << "Keanggotaan setelah elemen pertama dihapus." << endl;
            }
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK);
            break;
        }
        case 6: {
            addressKgtn P;
            deleteLastKeanggotaan(LK, P);
            if (P != nullptr) dealokasiKeanggotaan(P);
            cout << "Keanggotaan terakhir dihapus." << endl;
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK);
            break;
        }
        case 7: {
            string nim;
            cout << "Masukkan NIM Mahasiswa: "; cin >> nim;
            showKomunitasByMahasiswa(LK, nim);
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK);
            break;
        }
        case 8:
            showAllKeanggotaan(LK);
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK);
            break;
        case 0:
            menuFiturUmum(LM, LMK, LK);
            break;
        default:
            menuFiturUmumKeanggotaan(LM, LMK, LK);
    }
}

void menuFiturKhususMLL(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK) {
    system("cls");
    cout << "=== GABUNG KOMUNITAS (MAKSIMAL 3 KOMUNITAS) ===" << endl;
    string nim, kode;
    cout << "NIM Mahasiswa  : "; cin >> nim;
    cout << "Kode Komunitas : "; cin >> kode;

    addressMhs M = findMahasiswa(LM, nim);
    addressKmts K = findKmts(LMK, kode);

    if (M == nullptr || K == nullptr) {
        cout << "Gagal: NIM Mahasiswa atau Kode Komunitas tidak ditemukan." << endl;
    } else if (findKeanggotaan(LK, nim, kode) != nullptr) {
        cout << "Gagal: Mahasiswa sudah terdaftar di komunitas tersebut." << endl;
    } else if (hitungKomunitasMahasiswa(LK, nim) >= 3) {
        cout << "Gagal: Mahasiswa " << M->info.nama << " sudah bergabung di 3 komunitas (Batas Maksimal)." << endl;
    } else {
        InfotypeKeanggotaan rel = inputDataKeanggotaan();
        insertLastKeanggotaan(LK, alokasiKeanggotaan(rel, M, K));
        cout << "Berhasil: " << M->info.nama << " resmi bergabung ke " << K->info.nama << "." << endl;
    }
    jedaLayar();
    menu(LM, LMK, LK);
}