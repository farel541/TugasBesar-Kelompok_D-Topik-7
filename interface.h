#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED

#include "Bonus/header/bonus.h"

void menu(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu utama sistem UKM.TELU ditampilkan dan pilihan pengguna diproses */

void menuFiturUmum(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu fitur umum ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumMahasiswa(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu pengelolaan data mahasiswa ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumKomunitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu pengelolaan data komunitas ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumKeanggotaan(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu pengelolaan data keanggotaan ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumAktivitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu pengelolaan data aktivitas (BST) ditampilkan dan pilihan pengguna diproses */

void menuFiturKhusus(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu fitur khusus ditampilkan dan pilihan pengguna diproses */

void menuFiturBonus(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK, BST &T);
/* I.S. list mahasiswa LM, list komunitas LMK, list keanggotaan LK, dan BST T terdefinisi
   F.S. menu fitur bonus ditampilkan dan pilihan pengguna diproses */

#endif // INTERFACE_H_INCLUDED