#ifndef BONUS_H_INCLUDED
#define BONUS_H_INCLUDED

#include "../../Khusus/header/khusus.h"

void bonus1_komunitasAktivitasTerbanyak(ListKmts LMK, BST T);
/* I.S. list komunitas LMK dan BST T terdefinisi
   F.S. menampilkan informasi komunitas yang memiliki jumlah penyelenggaraan aktivitas terbanyak */

void bonus2_mahasiswaTanpaAktivitas(ListMahasiswa LM, BST T);
/* I.S. list mahasiswa LM dan BST T terdefinisi
   F.S. menampilkan daftar mahasiswa yang belum pernah mengikuti aktivitas apapun */

void bonus3_rekapKeaktifanPerAngkatan(ListMahasiswa LM, BST T);
/* I.S. list mahasiswa LM dan BST T terdefinisi
   F.S. menampilkan rekapitulasi jumlah aktivitas dan total poin keaktifan berdasarkan angkatan mahasiswa */

#endif // BONUS_H_INCLUDED