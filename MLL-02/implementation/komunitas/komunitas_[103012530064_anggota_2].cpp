#include "../../header/komunitas.h"

void insertFirstKmts(ListKmts &LMK, addressKmts P) {
    if (isEmpty(LMK)) {
        LMK.first = P;
        LMK.last = P;
    } else {
        P->next = LMK.first;
        LMK.first->prev = P;
        LMK.first = P;
    }
}

void insertAfterKmts(ListKmts &LMK, addressKmts Prec, addressKmts P) {
    if (Prec == LMK.last) {
        insertLastKmts(LMK, P);
    } else {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void insertLastKmts(ListKmts &LMK, addressKmts P) {
    if (isEmpty(LMK)) {
        LMK.first = P;
        LMK.last = P;
    } else {
        P->prev = LMK.last;
        LMK.last->next = P;
        LMK.last = P;
    }
}

void deleteFirstKmts(ListKmts &LMK, addressKmts &P) {
    if (!isEmpty(LMK)) {
        P = LMK.first;
        if (LMK.first == LMK.last) {
            LMK.first = nullptr;
            LMK.last = nullptr;
        } else {
            LMK.first = P->next;
            LMK.first->prev = nullptr;
            P->next = nullptr;
        }
    }
}

void deleteLastKmts(ListKmts &LMK, addressKmts &P) {
    if (!isEmpty(LMK)) {
        P = LMK.last;
        if (LMK.first == LMK.last) {
            LMK.first = nullptr;
            LMK.last = nullptr;
        } else {
            LMK.last = P->prev;
            LMK.last->next = nullptr;
            P->prev = nullptr;
        }
    }
}

void deleteAfterKmts(ListKmts &LMK, addressKmts Prec, addressKmts &P) {
    if (Prec->next != nullptr) {
        P = Prec->next;
        if (P == LMK.last) {
            deleteLastKmts(LMK, P);
        } else {
            Prec->next = P->next;
            P->next->prev = Prec;
            P->next = nullptr;
            P->prev = nullptr;
        }
    }
}

infotypeKomunitas inputDataKmts() {
    infotypeKomunitas x;
    cout << "Kode Komunitas : "; cin >> x.kode;
    cout << "Nama Komunitas : "; cin >> x.nama;
    cout << "Kategori       : "; cin >> x.kategori;
    return x;
}