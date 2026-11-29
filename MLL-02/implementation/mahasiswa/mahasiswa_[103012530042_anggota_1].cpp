#include "../../header/mahasiswa.h"

bool isEmpty(ListMahasiswa LM) {
    return (LM.first == nullptr && LM.last == nullptr);
}

void createListMahasiswa(ListMahasiswa &LM) {
    LM.first = nullptr;
    LM.last = nullptr;
}

addressMhs alokasiMahasiswa(infotypeMahasiswa x) {
    addressMhs P = new elmMahasiswa;
    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void dealokasiMahasiswa(addressMhs &P) {
    P = nullptr;
}

addressMhs findMahasiswa(ListMahasiswa LM, string NIM) {
    addressMhs P = LM.first;
    while (P != nullptr) {
        if (P->info.NIM == NIM) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void searchMahasiswaByNama(ListMahasiswa LM, string namaLengkap) {
    addressMhs P = LM.first;
    bool ketemu = false;
    while (P != nullptr) {
        if (P->info.nama == namaLengkap) {
            cout << "- [" << P->info.NIM << "] " << P->info.nama
                 << " | " << P->info.prodi << " (" << P->info.angkatan << ")" << endl;
            ketemu = true;
        }
        P = P->next;
    }
    if (!ketemu) {
        cout << "Mahasiswa dengan nama '" << namaLengkap << "' tidak ditemukan." << endl;
    }
}

void searchMahasiswaByProdi(ListMahasiswa LM, string prodi) {
    addressMhs P = LM.first;
    bool ketemu = false;
    while (P != nullptr) {
        if (P->info.prodi == prodi) {
            cout << "- [" << P->info.NIM << "] " << P->info.nama << " (" << P->info.angkatan << ")" << endl;
            ketemu = true;
        }
        P = P->next;
    }
    if (!ketemu) {
        cout << "Tidak ada mahasiswa pada prodi tersebut." << endl;
    }
}

void showAllMahasiswa(ListMahasiswa LM) {
    if (isEmpty(LM)) {
        cout << "Daftar mahasiswa kosong." << endl;
        return;
    }
    addressMhs P = LM.first;
    int no = 1;
    while (P != nullptr) {
        cout << no++ << ". NIM: " << P->info.NIM
             << " | Nama: " << P->info.nama
             << " | Prodi: " << P->info.prodi
             << " | Angkatan: " << P->info.angkatan << endl;
        P = P->next;
    }
}