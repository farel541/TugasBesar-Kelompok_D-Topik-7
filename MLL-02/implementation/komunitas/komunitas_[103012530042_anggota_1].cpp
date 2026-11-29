#include "../../header/komunitas.h"

bool isEmpty(ListKmts LMK) {
    return (LMK.first == nullptr && LMK.last == nullptr);
}

void createListKmts(ListKmts &LMK) {
    LMK.first = nullptr;
    LMK.last = nullptr;
}

addressKmts alokasiKmts(infotypeKomunitas x) {
    addressKmts P = new elmKomunitas;
    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void dealokasiKmts(addressKmts &P) {
    P = nullptr;
}

addressKmts findKmts(ListKmts LMK, string kode) {
    addressKmts P = LMK.first;
    while (P != nullptr) {
        if (P->info.kode == kode) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void searchKmtsByNama(ListKmts LMK, string namaKomunitas) {
    addressKmts P = LMK.first;
    bool ketemu = false;
    while (P != nullptr) {
        if (P->info.nama == namaKomunitas) {
            cout << "- [" << P->info.kode << "] " << P->info.nama << " (" << P->info.kategori << ")" << endl;
            ketemu = true;
        }
        P = P->next;
    }
    if (!ketemu) {
        cout << "Komunitas dengan nama '" << namaKomunitas << "' tidak ditemukan." << endl;
    }
}

void showAllKmts(ListKmts LMK) {
    if (isEmpty(LMK)) {
        cout << "Daftar komunitas kosong." << endl;
        return;
    }
    addressKmts P = LMK.first;
    int no = 1;
    while (P != nullptr) {
        cout << no++ << ". Kode: " << P->info.kode
             << " | Nama: " << P->info.nama
             << " | Kategori: " << P->info.kategori << endl;
        P = P->next;
    }
}