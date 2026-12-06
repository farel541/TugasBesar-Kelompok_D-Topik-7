#include "interface.h"

void jedaLayar() {
    string lanjut;
    cout << "\nKetik 0 lalu Enter untuk kembali: ";
    cin >> lanjut;
}

void menu(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "=======================================================" << endl;
    cout << "||Sistem Informasi Unit Kegiatan Mahasiswa (UKM.TELU)||" << endl;
    cout << "=======================================================" << endl;
    cout << "|| 1. Fitur Umum (MLL-02 & BST)                      ||" << endl;
    cout << "|| 2. Fitur Khusus                                   ||" << endl;
    cout << "|| 3. Fitur Bonus                                    ||" << endl;
    cout << "=======================================================" << endl;
    cout << "|| 0. Exit                                           ||" << endl;
    cout << "=======================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1:
            menuFiturUmum(LM, LMK, LK, T);
            break;
        case 2:
            menuFiturKhusus(LM, LMK, LK, T);
            break;
        case 3:
            menuFiturBonus(LM, LMK, LK, T);
            break;
        case 0:
            cout << "Keluar dari program UKM.TELU..." << endl;
            break;
        default:
            menu(LM, LMK, LK, T);
    }
}

void menuFiturUmum(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||  Unit Kegiatan Mahasiswa (UKM.TELU)        ||" << endl;
    cout << "||                  Fitur Umum                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Mahasiswa                               ||" << endl;
    cout << "|| 2. Komunitas                               ||" << endl;
    cout << "|| 3. Keanggotaan                             ||" << endl;
    cout << "|| 4. Aktivitas (BST)                         ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1:
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
            break;
        case 2:
            menuFiturUmumKomunitas(LM, LMK, LK, T);
            break;
        case 3:
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
            break;
        case 4:
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        case 0:
            menu(LM, LMK, LK, T);
            break;
        default:
            menuFiturUmum(LM, LMK, LK, T);
    }
}

void menuFiturUmumMahasiswa(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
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
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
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
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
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
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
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
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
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
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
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
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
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
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
            break;
        }
        case 8:
            showAllMahasiswa(LM);
            jedaLayar();
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
            break;
        case 0:
            menuFiturUmum(LM, LMK, LK, T);
            break;
        default:
            menuFiturUmumMahasiswa(LM, LMK, LK, T);
    }
}

void menuFiturUmumKomunitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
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
            menuFiturUmumKomunitas(LM, LMK, LK, T);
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
            menuFiturUmumKomunitas(LM, LMK, LK, T);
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
            menuFiturUmumKomunitas(LM, LMK, LK, T);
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
            menuFiturUmumKomunitas(LM, LMK, LK, T);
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
            menuFiturUmumKomunitas(LM, LMK, LK, T);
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
            menuFiturUmumKomunitas(LM, LMK, LK, T);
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
            menuFiturUmumKomunitas(LM, LMK, LK, T);
            break;
        }
        case 8:
            showAllKmts(LMK);
            jedaLayar();
            menuFiturUmumKomunitas(LM, LMK, LK, T);
            break;
        case 0:
            menuFiturUmum(LM, LMK, LK, T);
            break;
        default:
            menuFiturUmumKomunitas(LM, LMK, LK, T);
    }
}

void menuFiturUmumKeanggotaan(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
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
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
            break;
        }
        case 4: {
            addressKgtn P;
            deleteFirstKeanggotaan(LK, P);
            if (P != nullptr) dealokasiKeanggotaan(P);
            cout << "Keanggotaan pertama dihapus." << endl;
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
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
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
            break;
        }
        case 6: {
            addressKgtn P;
            deleteLastKeanggotaan(LK, P);
            if (P != nullptr) dealokasiKeanggotaan(P);
            cout << "Keanggotaan terakhir dihapus." << endl;
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
            break;
        }
        case 7: {
            string nim;
            cout << "Masukkan NIM Mahasiswa: "; cin >> nim;
            showKomunitasByMahasiswa(LK, nim);
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
            break;
        }
        case 8:
            showAllKeanggotaan(LK);
            jedaLayar();
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
            break;
        case 0:
            menuFiturUmum(LM, LMK, LK, T);
            break;
        default:
            menuFiturUmumKeanggotaan(LM, LMK, LK, T);
    }
}

void menuFiturUmumAktivitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||         Fitur Umum Aktivitas (BST)         ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tambah Aktivitas                        ||" << endl;
    cout << "|| 2. Hapus Aktivitas                         ||" << endl;
    cout << "|| 3. Cari Aktivitas (ID Aktivitas)           ||" << endl;
    cout << "|| 4. Tampilkan Traversal (In-Order)          ||" << endl;
    cout << "|| 5. Tampilkan Traversal (Pre-Order)         ||" << endl;
    cout << "|| 6. Tampilkan Traversal (Post-Order)        ||" << endl;
    cout << "|| 7. Info Tree (Min, Max, Tinggi, Jml Node)  ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1: {
            Aktivitas x = inputDataAktivitas();
            if (findAktivitas(T, x.idAktivitas) == nullptr) {
                insertAktivitas(T, alokasiAktivitas(x));
                cout << "Aktivitas berhasil ditambahkan ke BST." << endl;
            } else {
                cout << "Gagal: ID Aktivitas sudah ada." << endl;
            }
            jedaLayar();
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        }
        case 2: {
            int id;
            cout << "Masukkan ID Aktivitas yang dihapus: "; cin >> id;
            deleteAktivitas(T, id);
            cout << "Proses hapus selesai." << endl;
            jedaLayar();
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        }
        case 3: {
            int id;
            cout << "Masukkan ID Aktivitas: "; cin >> id;
            addressAktivitas P = findAktivitas(T, id);
            if (P != nullptr) {
                cout << "Ditemukan: " << P->info.namaKegiatan << " | NIM: " << P->info.NIM
                     << " | Komunitas: " << P->info.kodeKomunitas << " | Poin: " << P->info.poinKeaktifan << endl;
            } else {
                cout << "Aktivitas tidak ditemukan." << endl;
            }
            jedaLayar();
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        }
        case 4:
            inOrderAktivitas(T.root);
            jedaLayar();
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        case 5:
            preOrderAktivitas(T.root);
            jedaLayar();
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        case 6:
            postOrderAktivitas(T.root);
            jedaLayar();
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        case 7: {
            addressAktivitas minNode = findMinAktivitas(T);
            addressAktivitas maxNode = findMaxAktivitas(T);

            cout << "ID Minimum   : ";
            if (minNode != nullptr) {
                cout << minNode->info.idAktivitas << endl;
            } else {
                cout << "Kosong" << endl;
            }

            cout << "ID Maksimum  : ";
            if (maxNode != nullptr) {
                cout << maxNode->info.idAktivitas << endl;
            } else {
                cout << "Kosong" << endl;
            }

            cout << "Tinggi Pohon : " << heightBST(T.root) << endl;
            cout << "Jumlah Node  : " << countNodeAktivitas(T.root) << endl;
            jedaLayar();
            menuFiturUmumAktivitas(LM, LMK, LK, T);
            break;
        }
        case 0:
            menuFiturUmum(LM, LMK, LK, T);
            break;
        default:
            menuFiturUmumAktivitas(LM, LMK, LK, T);
    }
}

void menuFiturKhusus(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||                 Fitur Khusus               ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Gabung Komunitas (Maksimal 3 Komunitas) ||" << endl;
    cout << "|| 2. Catat Aktivitas Mahasiswa ke BST        ||" << endl;
    cout << "|| 3. Tampilkan 5 Mahasiswa Paling Aktif      ||" << endl;
    cout << "|| 4. Tampilkan Seluruh Aktivitas             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1:
            khusus1_gabungKomunitas(LM, LMK, LK);
            jedaLayar();
            menuFiturKhusus(LM, LMK, LK, T);
            break;
        case 2:
            khusus2_catatAktivitas(T, LM, LMK, LK);
            jedaLayar();
            menuFiturKhusus(LM, LMK, LK, T);
            break;
        case 3:
            khusus3_top5MahasiswaAktif(LM, T);
            jedaLayar();
            menuFiturKhusus(LM, LMK, LK, T);
            break;
        case 4:
            khusus4_tampilSemuaAktivitas(T);
            jedaLayar();
            menuFiturKhusus(LM, LMK, LK, T);
            break;
        case 0:
            menu(LM, LMK, LK, T);
            break;
        default:
            menuFiturKhusus(LM, LMK, LK, T);
    }
}

void menuFiturBonus(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T) {
    system("cls");
    int pilih;
    cout << "================================================" << endl;
    cout << "||                 Fitur Bonus                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Komunitas dengan Aktivitas Terbanyak    ||" << endl;
    cout << "|| 2. Mahasiswa Tanpa Aktivitas Apapun        ||" << endl;
    cout << "|| 3. Rekap Keaktifan Mahasiswa per Angkatan  ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : "; cin >> pilih;
    switch (pilih) {
        case 1:
            bonus1_komunitasAktivitasTerbanyak(LMK, T);
            jedaLayar();
            menuFiturBonus(LM, LMK, LK, T);
            break;
        case 2:
            bonus2_mahasiswaTanpaAktivitas(LM, T);
            jedaLayar();
            menuFiturBonus(LM, LMK, LK, T);
            break;
        case 3:
            bonus3_rekapKeaktifanPerAngkatan(LM, T);
            jedaLayar();
            menuFiturBonus(LM, LMK, LK, T);
            break;
        case 0:
            menu(LM, LMK, LK, T);
            break;
        default:
            menuFiturBonus(LM, LMK, LK, T);
    }
}