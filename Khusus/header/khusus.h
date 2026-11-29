#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED

#include "../../MLL-02/header/mahasiswa.h"
#include "../../MLL-02/header/komunitas.h"
#include "../../MLL-02/header/keanggotaan.h"

void khusus1(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. ListMahasiswa LM, ListKmts LMK, dan ListKeanggotaan LK terdefinisi
   F.S. Membatasi satu mahasiswa maksimal bergabung dengan 3 komunitas */

void khusus2(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. ListMahasiswa LM, ListKmts LMK, dan ListKeanggotaan LK terdefinisi
   F.S. Mencatat dan menyimpan aktivitas mahasiswa berdasarkan ID aktivitas (unik dan acak) */

void khusus3(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. ListMahasiswa LM, ListKmts LMK, dan ListKeanggotaan LK terdefinisi
   F.S. Menampilkan 5 mahasiswa paling aktif berdasarkan total poin keaktifan */

void khusus4(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. ListMahasiswa LM, ListKmts LMK, dan ListKeanggotaan LK terdefinisi
   F.S. Menampilkan seluruh aktivitas yang pernah diselenggarakan */

#endif // KHUSUS_H_INCLUDED