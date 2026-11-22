#ifndef MAHASISWA_H_INCLUDED
#define MAHASISWA_H_INCLUDED
#include "keanggotaan.h"
#include <string>
#include <iostream>
using namespace std;

struct infotypeMahasiswa
   {
      string NIM;
      string nama;
      string prodi;
      string angkatan;
   };

   // typedef infotypeMahasiswa ------------;         // variabel alias untuk infor
   typedef  struct  elmMahasiswa *addressMhs ;  // variabel alias untuk pointer

   // kerangka dari elemen list
   struct elmMahasiswa
   {
      infotypeMahasiswa info;
      addressMhs next;
      addressMhs prev;
   };

   // kerangka dari list
   struct ListMahasiswa
   {
      addressMhs first;
      addressMhs last;
   };

   // pengecekan apakah list kosong
   bool isEmpty(ListMahasiswa LM);
   /* I.S. list LM terdefinisi
      F.S. true jika list kosong dan false jika tidak kosong */

   void createListMahasiswa(ListMahasiswa &LM);
   /* I.S. ~
      F.S. terbentuk list kosong */

   // manajemen memori
   addressMhs alokasiMahasiswa(infotypeMahasiswa x);
   /* I.S. info mahasiswa x terdefinisi
      F.S. mengembalikan alamat elemen berisi x dengan prev/next NULL */

   void dealokasiMahasiswa(addressMhs &P);
   /* I.S. pointer P terdefinisi
      F.S. elemen mahasiswa di-dealokasi; elemen komunitas yang dirujuk pada relasi tidak ikut dihapus */

   // pencarian sebuah elemen list
   addressMhs findMahasiswa(ListMahasiswa LM, string NIM);
   /* I.S. list LM dan NIM terdefinisi
      F.S. mengembalikan alamat elemen mahasiswa yang cocok atau NULL jika tidak ditemukan */

   // penambahan elemen
   void insertFirstMahasiswa(ListMahasiswa &LM, addressMhs P);
   /* I.S. terdefinisi list LM yang mungkin kosong dan elemen list P
      F.S. menempatkan elemen beralamat P pada awal list */

   void insertAfterMahasiswa(ListMahasiswa &LM, addressMhs Prec, addressMhs P);
   /* I.S. terdefinisi list LM yang mungkin kosong, elemen list P dan elemen list prec
      F.S. menempatkan elemen beralamat P sesudah elemen beralamat Prec */

   void insertLastMahasiswa(ListMahasiswa &LM, addressMhs P);
   /* I.S. terdefinisi list LM yang mungkin kosong dan elemen list P
      F.S. menempatkan elemen beralamat P pada akhir list */

   // penghapusan sebuah elemen
   void deleteFirstMahasiswa(ListMahasiswa &LM, addressMhs &P);
   /* I.S. terdefinisi list LM yang mungkin kosong dan elemen list P
      F.S. P adalah alamat dari elemen pertama list yang akan dihapus
         dan elemen list selanjutnya akan menjadi elemen list pertama
         atau tidak ada elemen list pertama */

   void deleteLastMahasiswa(ListMahasiswa &LM, addressMhs &P);
   /* I.S. terdefinisi list LM yang mungkin kosong dan elemen list P
      F.S. P adalah alamat dari elemen terakhir list yang akan dihapus
         dan elemen list sebelumnya akan menjadi elemen list terakhir
         atau tidak ada elemen list terakhir */

   void deleteAfterMahasiswa(ListMahasiswa &LM, addressMhs Prec, addressMhs &P);
   /* I.S. terdefinisi list LM yang mungkin kosong, elemen list P dan elemen list prec
      F.S. P adalah alamat dari elemen list setelah prec yang akan dihapus
         dan elemen list setelah P akan terhubung langsung dengan prec
         atau tidak ada elemen list setelahnya */

   void showAllMahasiswa(ListMahasiswa LM);
   /* I.S. terdefinisi list LM yang mungkin kosong
      F.S. jika list tidak kosong menampilkan semua info yang ada pada list */

   bool isKomunitasDireferensikan(ListKeanggotaan LK, addressKmts K);
   /* I.S. terdefinisi list keanggotaan LK dan alamat komunitas K
      F.S. true jika komunitas masih direferensikan oleh keanggotaan mahasiswa */

   infotypeMahasiswa inputDataMahasiswa();
   /* I.S. ~
      F.S. meminta data mahasiswa dari user */

   #endif // MAHASISWA_H_INCLUDED