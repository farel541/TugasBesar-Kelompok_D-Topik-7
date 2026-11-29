#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED

#include "MLL-02/header/mahasiswa.h"
#include "MLL-02/header/komunitas.h"
#include "MLL-02/header/keanggotaan.h"

void menu(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. list mahasiswa LM, list komunitas LMK, dan list keanggotaan LK terdefinisi
   F.S. menu utama sistem UKM.TELU ditampilkan dan pilihan pengguna diproses */

void menuFiturUmum(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. list mahasiswa LM, list komunitas LMK, dan list keanggotaan LK terdefinisi
   F.S. menu fitur umum ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumMahasiswa(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. list mahasiswa LM, list komunitas LMK, dan list keanggotaan LK terdefinisi
   F.S. menu pengelolaan data mahasiswa (tambah, hapus, cari, tampil) ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumKomunitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. list mahasiswa LM, list komunitas LMK, dan list keanggotaan LK terdefinisi
   F.S. menu pengelolaan data komunitas (tambah, hapus, cari, tampil) ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumKeanggotaan(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. list mahasiswa LM, list komunitas LMK, dan list keanggotaan LK terdefinisi
   F.S. menu pengelolaan data relasi keanggotaan (tambah, hapus, cari, tampil) ditampilkan dan pilihan pengguna diproses */

void menuFiturKhususMLL(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK);
/* I.S. list mahasiswa LM, list komunitas LMK, dan list keanggotaan LK terdefinisi
   F.S. proses pendaftaran keanggotaan baru diproses dengan validasi batas maksimal 3 komunitas per mahasiswa */

#endif // INTERFACE_H_INCLUDED