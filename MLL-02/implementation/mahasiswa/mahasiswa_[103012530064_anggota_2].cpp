#include "../../header/mahasiswa.h"

void insertFirstMahasiswa(ListMahasiswa &LM, addressMhs P) {
    if (isEmpty(LM)) {
        LM.first = P;
        LM.last = P;
    } else {
        P->next = LM.first;
        LM.first->prev = P;
        LM.first = P;
    }
}


void insertAfterMahasiswa(ListMahasiswa &LM, addressMhs Prec, addressMhs P) {
    if (Prec == LM.last) {
        insertLastMahasiswa(LM, P);
    } else {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void insertLastMahasiswa(ListMahasiswa &LM, addressMhs P) {
    if (isEmpty(LM)) {
        LM.first = P;
        LM.last = P;
    } else {
        P->prev = LM.last;
        LM.last->next = P;
        LM.last = P;
    }
}

void deleteFirstMahasiswa(ListMahasiswa &LM, addressMhs &P) {
    if (!isEmpty(LM)) {
        P = LM.first;
        if (LM.first == LM.last) {
            LM.first = nullptr;
            LM.last = nullptr;
        } else {
            LM.first = P->next;
            LM.first->prev = nullptr;
            P->next = nullptr;
        }
    }
}


void deleteLastMahasiswa(ListMahasiswa &LM, addressMhs &P) {
    if (!isEmpty(LM)) {
        P = LM.last;
        if (LM.first == LM.last) {
            LM.first = nullptr;
            LM.last = nullptr;
        } else {
            LM.last = P->prev;
            LM.last->next = nullptr;
            P->prev = nullptr;
        }
    }
}

void deleteAfterMahasiswa(ListMahasiswa &LM, addressMhs Prec, addressMhs &P) {
    if (Prec->next != nullptr) {
        P = Prec->next;
        if (P == LM.last) {
            deleteLastMahasiswa(LM, P);
        } else {
            Prec->next = P->next;
            P->next->prev = Prec;
            P->next = nullptr;
            P->prev = nullptr;
        }
    }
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

infotypeMahasiswa inputDataMahasiswa() {
    infotypeMahasiswa x;
    cout << "NIM      : "; cin >> x.NIM;
    cout << "Nama     : "; cin >> x.nama;
    cout << "Prodi    : "; cin >> x.prodi;
    cout << "Angkatan : "; cin >> x.angkatan;
    return x;
}