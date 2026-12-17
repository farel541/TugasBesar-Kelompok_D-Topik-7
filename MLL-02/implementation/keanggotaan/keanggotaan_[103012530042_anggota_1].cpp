#include "../../header/keanggotaan.h"
#include "../../header/mahasiswa.h"

bool isEmpty(ListKeanggotaan LK) {
    return (LK.first == nullptr && LK.last == nullptr);
}

void createListKeanggotaan(ListKeanggotaan &LK) {
    LK.first = nullptr;
    LK.last = nullptr;
}

addressKgtn alokasiKeanggotaan(InfotypeKeanggotaan x, addressMhs pMhs, addressKmts pKmts) {
    addressKgtn P = new elmKeanggotaan;
    P->info = x;
    P->toMahasiswa = pMhs;
    P->toKomunitas = pKmts;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void dealokasiKeanggotaan(addressKgtn &P) {
    P = nullptr;
}

addressKgtn findKeanggotaan(ListKeanggotaan LK, string NIM, string kodeKomunitas) {
    addressKgtn P = LK.first;
    while (P != nullptr) {
        if (P->toMahasiswa != nullptr && P->toKomunitas != nullptr) {
            if (P->toMahasiswa->info.NIM == NIM && P->toKomunitas->info.kode == kodeKomunitas) {
                return P;
            }
        }
        P = P->next;
    }
    return nullptr;
}

void showKomunitasByMahasiswa(ListKeanggotaan LK, string NIM) {
    addressKgtn P = LK.first;
    bool ketemu = false;
    while (P != nullptr) {
        if (P->toMahasiswa != nullptr && P->toMahasiswa->info.NIM == NIM) {
            cout << "- " << P->toKomunitas->info.nama << " (" << P->toKomunitas->info.kode << ")"
                 << " | Jabatan: " << P->info.jabatan
                 << " | Status: " << P->info.status
                 << " | Gabung: " << P->info.tanggalBergabung << endl;
            ketemu = true;
        }
        P = P->next;
    }
    if (!ketemu) {
        cout << "Mahasiswa belum bergabung dengan komunitas manapun." << endl;
    }
}

void showAnggotaByKomunitas(ListKeanggotaan LK, string kodeKomunitas) {
    addressKgtn P = LK.first;
    bool ketemu = false;
    while (P != nullptr) {
        if (P->toKomunitas != nullptr && P->toKomunitas->info.kode == kodeKomunitas) {
            cout << "- [" << P->toMahasiswa->info.NIM << "] " << P->toMahasiswa->info.nama
                 << " | Jabatan: " << P->info.jabatan
                 << " | Status: " << P->info.status << endl;
            ketemu = true;
        }
        P = P->next;
    }
    if (!ketemu) {
        cout << "Komunitas belum memiliki anggota." << endl;
    }
}

void showAllKeanggotaan(ListKeanggotaan LK) {
    if (isEmpty(LK)) {
        cout << "Daftar keanggotaan kosong." << endl;
        return;
    }
    addressKgtn P = LK.first;
    int no = 1;
    while (P != nullptr) {
        cout << no++ << ". [" << P->toMahasiswa->info.NIM << "] " << P->toMahasiswa->info.nama
             << " -> " << P->toKomunitas->info.nama << " (" << P->toKomunitas->info.kode << ")"
             << " | Jabatan: " << P->info.jabatan
             << " | Status: " << P->info.status
             << " | Tgl: " << P->info.tanggalBergabung << endl;
        P = P->next;
    }
}
bool isMahasiswaDireferensikan(ListKeanggotaan LK, addressMhs M) {
    addressKgtn P = LK.first;
    while (P != nullptr) {
        if (P->toMahasiswa == M) {
            return true;
        }
        P = P->next;
    }
    return false;
}
bool isKomunitasDireferensikan(ListKeanggotaan LK, addressKmts K) {
    addressKgtn R = LK.first;
    while (R != nullptr) {
        if (R->toKomunitas == K) {
            return true;
        }
        R = R->next;
    }
    return false;
}