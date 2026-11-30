#include "../../header/keanggotaan.h"
#include "../../header/mahasiswa.h"

void insertFirstKeanggotaan(ListKeanggotaan &LK, addressKgtn P) {
    if (isEmpty(LK)) {
        LK.first = P;
        LK.last = P;
    } else {
        P->next = LK.first;
        LK.first->prev = P;
        LK.first = P;
    }
}

void insertAfterKeanggotaan(ListKeanggotaan &LK, addressKgtn Prec, addressKgtn P) {
    if (Prec == LK.last) {
        insertLastKeanggotaan(LK, P);
    } else {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void insertLastKeanggotaan(ListKeanggotaan &LK, addressKgtn P) {
    if (isEmpty(LK)) {
        LK.first = P;
        LK.last = P;
    } else {
        P->prev = LK.last;
        LK.last->next = P;
        LK.last = P;
    }
}

void deleteFirstKeanggotaan(ListKeanggotaan &LK, addressKgtn &P) {
    if (!isEmpty(LK)) {
        P = LK.first;
        if (LK.first == LK.last) {
            LK.first = nullptr;
            LK.last = nullptr;
        } else {
            LK.first = P->next;
            LK.first->prev = nullptr;
            P->next = nullptr;
        }
    }
}

void deleteLastKeanggotaan(ListKeanggotaan &LK, addressKgtn &P) {
    if (!isEmpty(LK)) {
        P = LK.last;
        if (LK.first == LK.last) {
            LK.first = nullptr;
            LK.last = nullptr;
        } else {
            LK.last = P->prev;
            LK.last->next = nullptr;
            P->prev = nullptr;
        }
    }
}

void deleteAfterKeanggotaan(ListKeanggotaan &LK, addressKgtn Prec, addressKgtn &P) {
    if (Prec->next != nullptr) {
        P = Prec->next;
        if (P == LK.last) {
            deleteLastKeanggotaan(LK, P);
        } else {
            Prec->next = P->next;
            P->next->prev = Prec;
            P->next = nullptr;
            P->prev = nullptr;
        }
    }
}

void deleteKeanggotaanSpesifik(ListKeanggotaan &LK, string NIM, string kodeKomunitas) {
    addressKgtn target = findKeanggotaan(LK, NIM, kodeKomunitas);
    if (target == nullptr) {
        cout << "Data keanggotaan tidak ditemukan." << endl;
        return;
    }
    addressKgtn hapus;
    if (target == LK.first) {
        deleteFirstKeanggotaan(LK, hapus);
    } else if (target == LK.last) {
        deleteLastKeanggotaan(LK, hapus);
    } else {
        deleteAfterKeanggotaan(LK, target->prev, hapus);
    }
    dealokasiKeanggotaan(hapus);
    cout << "Keanggotaan berhasil dihapus." << endl;
}


InfotypeKeanggotaan inputDataKeanggotaan() {
    InfotypeKeanggotaan x;
    cout << "Tanggal Bergabung (DD-MM-YYYY) : "; cin >> x.tanggalBergabung;
    cout << "Jabatan                        : "; cin >> x.jabatan;
    cout << "Status Anggota                 : "; cin >> x.status;
    return x;
}