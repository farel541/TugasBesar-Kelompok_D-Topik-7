#ifndef KEANGGOTAAN_H_INCLUDED
#define KEANGGOTAAN_H_INCLUDED

#include "komunitas.h"
#include <string>
#include <iostream>

using namespace std;

// Forward declaration agar tidak bentrok (circular include) dengan mahasiswa.h
struct elmMahasiswa;
typedef struct elmMahasiswa *addressMhs;
struct ListMahasiswa;

struct InfotypeKeanggotaan
{
   string tanggalBergabung;
   string jabatan;
   string status;
};

typedef struct elmKeanggotaan *addressKgtn;

// kerangka dari elemen list
struct elmKeanggotaan
{
   InfotypeKeanggotaan info;
   addressMhs toMahasiswa; 
   addressKmts toKomunitas; 
   addressKgtn next;
   addressKgtn prev; 
};

// kerangka dari list
struct ListKeanggotaan
{
   addressKgtn first;
   addressKgtn last;
};

// pengecekan apakah list kosong
bool isEmpty(ListKeanggotaan LK);
/* I.S. list LK terdefinisi
   F.S. true jika list kosong dan false jika tidak kosong */

// pembuatan list kosong
void createListKeanggotaan(ListKeanggotaan &LK);
/* I.S. ~
   F.S. terbentuk list kosong */

// manajemen memori
addressKgtn alokasiKeanggotaan(InfotypeKeanggotaan x, addressMhs pMhs, addressKmts pKmts);
/* I.S. info keanggotaan x, alamat mahasiswa pMhs, dan alamat komunitas pKmts terdefinisi
   F.S. mengembalikan alamat elemen keanggotaan berisi x, next/prev nullptr, dan menunjuk pMhs serta pKmts */

void dealokasiKeanggotaan(addressKgtn &P);
/* I.S. pointer P terdefinisi
   F.S. pointer P di-set nullptr; elemen mahasiswa dan komunitas yang ditunjuk tidak ikut dihapus */

// pencarian sebuah elemen list
addressKgtn findKeanggotaan(ListKeanggotaan LK, string NIM, string kodeKomunitas);
/* I.S. list LK, NIM mahasiswa, dan kode komunitas terdefinisi
   F.S. mengembalikan alamat elemen keanggotaan yang cocok atau nullptr jika tidak ditemukan */

void showKomunitasByMahasiswa(ListKeanggotaan LK, string NIM);
/* I.S. list LK dan NIM mahasiswa terdefinisi
   F.S. menampilkan daftar komunitas yang diikuti oleh mahasiswa dengan NIM tersebut */

void showAnggotaByKomunitas(ListKeanggotaan LK, string kodeKomunitas);
/* I.S. list LK dan kodeKomunitas terdefinisi
   F.S. menampilkan daftar mahasiswa yang tergabung dalam komunitas tersebut */

// penambahan elemen
void insertFirstKeanggotaan(ListKeanggotaan &LK, addressKgtn P);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list P
   F.S. menempatkan elemen beralamat P pada awal list */

void insertAfterKeanggotaan(ListKeanggotaan &LK, addressKgtn Prec, addressKgtn P);
/* I.S. terdefinisi list LK yang tidak kosong, elemen list P dan elemen list Prec
   F.S. menempatkan elemen beralamat P sesudah elemen beralamat Prec */

void insertLastKeanggotaan(ListKeanggotaan &LK, addressKgtn P);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list P
   F.S. menempatkan elemen beralamat P pada akhir list */

// penghapusan sebuah elemen
void deleteFirstKeanggotaan(ListKeanggotaan &LK, addressKgtn &P);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list P
   F.S. P adalah alamat dari elemen pertama list yang akan dihapus
        dan elemen list selanjutnya akan menjadi elemen list pertama
        atau tidak ada elemen list pertama */

void deleteLastKeanggotaan(ListKeanggotaan &LK, addressKgtn &P);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list P
   F.S. P adalah alamat dari elemen terakhir list yang akan dihapus
        dan elemen list sebelumnya akan menjadi elemen list terakhir
        atau tidak ada elemen list terakhir */

void deleteAfterKeanggotaan(ListKeanggotaan &LK, addressKgtn Prec, addressKgtn &P);
/* I.S. terdefinisi list LK yang tidak kosong, elemen list P dan elemen list Prec
   F.S. P adalah alamat dari elemen list setelah Prec yang akan dihapus
        dan elemen list setelah P akan terhubung langsung dengan Prec
        atau tidak ada elemen list setelahnya */

void deleteKeanggotaanSpesifik(ListKeanggotaan &LK, string NIM, string kodeKomunitas);
/* I.S. terdefinisi list LK, NIM mahasiswa, dan kodeKomunitas
   F.S. jika relasi ditemukan maka elemen tersebut dihapus dari list LK */

void showAllKeanggotaan(ListKeanggotaan LK);
/* I.S. terdefinisi list LK yang mungkin kosong
   F.S. jika list tidak kosong menampilkan semua info keanggotaan yang ada pada list */

InfotypeKeanggotaan inputDataKeanggotaan();
/* I.S. ~
   F.S. meminta data keanggotaan dari user */
bool isKomunitasDireferensikan(ListKeanggotaan LK, addressKmts K);
/* I.S. terdefinisi list keanggotaan LK dan alamat komunitas K
   F.S. true jika komunitas masih direferensikan oleh keanggotaan mahasiswa */
bool isMahasiswaDireferensikan(ListKeanggotaan LK, addressMhs M);
/* I.S. list keanggotaan LK dan pointer mahasiswa M terdefinisi
   F.S. mengembalikan true jika mahasiswa M masih tercatat di list keanggotaan LK */
#endif // KEANGGOTAAN_H_INCLUDED