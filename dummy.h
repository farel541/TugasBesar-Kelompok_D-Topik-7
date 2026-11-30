#ifndef DUMMY_H_INCLUDED
#define DUMMY_H_INCLUDED
#include "Khusus/header/khusus.h"

void dummyMahasiswa(ListMahasiswa &LM);
/* I.S. LM terdefinisi dan kosong
   F.S. LM berisi minimal 5 data mahasiswa */

void dummyKomunitas(ListKmts &LMK);
/* I.S. LMK terdefinisi dan kosong
   F.S. LMK berisi minimal 5 data komunitas */

void dummyKeanggotaan(ListKeanggotaan &LK, ListMahasiswa LM, ListKmts LMK);
/* I.S. LM berisi mahasiswa dan LMK berisi komunitas
   F.S. LK berisi minimal 10 relasi keanggotaan antara mahasiswa dan komunitas */

//void dummyAktivitas(BST &T, ListMahasiswa LM, ListKmts LMK, ListKeanggotaan LK);
/* I.S. T terdefinisi dan kosong
   F.S. T berisi minimal 10 data aktivitas keaktifan mahasiswa */

#endif // DUMMY_H_INCLUDED