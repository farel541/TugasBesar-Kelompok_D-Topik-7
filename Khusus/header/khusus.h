#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED

#include "../../MLL-02/header/mahasiswa.h"
#include "../../MLL-02/header/komunitas.h"
#include "../../MLL-02/header/keanggotaan.h"
#include "../../BST/header/aktivitasBST.h"

int hitungKomunitasMahasiswa(ListKeanggotaan LK, string NIM);
/* I.S. list LK dan NIM terdefinisi
   F.S. mengembalikan jumlah komunitas yang diikuti oleh mahasiswa dengan NIM tersebut */

void khusus1_gabungKomunitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. LM, LMK, dan LK terdefinisi
   F.S. mendaftarkan mahasiswa ke komunitas jika valid dan jumlah komunitas < 3 */

void khusus2_catatAktivitas(BST &T, ListMahasiswa LM, ListKmts LMK, ListKeanggotaan LK);
/* I.S. T, LM, LMK, dan LK terdefinisi
   F.S. mencatat aktivitas baru ke BST berdasarkan ID aktivitas unik jika keanggotaan valid */

void khusus3_top5MahasiswaAktif(ListMahasiswa LM, BST T);
/* I.S. LM dan T terdefinisi
   F.S. menampilkan maksimal 5 mahasiswa paling aktif berdasarkan akumulasi poin keaktifan */

void khusus4_tampilSemuaAktivitas(BST T);
/* I.S. T terdefinisi
   F.S. menampilkan seluruh aktivitas yang pernah diselenggarakan secara terurut */
int hitungTotalPoinNIM(addressAktivitas root, string NIM);
#endif // KHUSUS_H_INCLUDED