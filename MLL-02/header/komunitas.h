#ifndef KOMUNITAS_H_INCLUDED
#define KOMUNITAS_H_INCLUDED
#include <string>
#include <iostream>

using namespace std;

struct infotypeKomunitas
{
    string nama;
    string kode;
    string kategori;
};

//typedef ------------ ------------;         // variabel alias untuk infor
typedef  struct elmKomunitas *addressKmts;   // variabel alias untuk pointer

// kerangka dari elemen list
struct elmKomunitas 
{
    infotypeKomunitas info;
    addressKmts next;
    addressKmts prev;
};

// kerangka dari list
struct ListKmts
{
    addressKmts first;
    addressKmts last;
};

// pengecekan apakah list kosong
bool isEmpty(ListKmts LMK);
/* I.S. list LMK terdefinisi
   F.S. true jika list kosong dan false jika tidak kosong */

// pembuatan list kosong
void createListKmts(ListKmts &LMK);
/* I.S. ~
   F.S. terbentuk list kosong */

// manajemen memori
addressKmts alokasiKmts(infotypeKomunitas x);
/* I.S. info komunitas x terdefinisi
   F.S. mengembalikan alamat elemen berisi x dengan next dan prev NULL */

void dealokasiKmts(addressKmts &P);
/* I.S. pointer P terdefinisi
   F.S. memori yang digunakan P dikembalikan ke sistem */

// pencarian sebuah elemen list
addressKmts findKmts(ListKmts LMK, string kode);
/* I.S. list LMK dan kode komunitas terdefinisi
   F.S. mengembalikan alamat elemen komunitas yang cocok atau NULL jika tidak ditemukan */

// penambahan elemen
void insertFirstKmts(ListKmts &LMK, addressKmts P);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. menempatkan elemen beralamat P pada awal list */

void insertAfterKmts(ListKmts &LMK, addressKmts Prec, addressKmts P);
/* I.S. terdefinisi list LMK yang mungkin kosong, elemen list P dan elemen list prec
   F.S. menempatkan elemen beralamat P sesudah elemen beralamat Prec */

void insertLastKmts(ListKmts &LMK, addressKmts P);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. menempatkan elemen beralamat P pada akhir list */

// penghapusan sebuah elemen
void deleteFirstKmts(ListKmts &LMK, addressKmts &P);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. P adalah alamat dari elemen pertama list yang akan dihapus
        dan elemen list selanjutnya akan menjadi elemen list pertama
        atau tidak ada elemen list pertama */

void deleteLastKmts(ListKmts &LMK, addressKmts &P);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. P adalah alamat dari elemen terakhir list yang akan dihapus
        dan elemen list sebelumnya akan menjadi elemen list terakhir
        atau tidak ada elemen list terakhir */

void deleteAfterKmts(ListKmts &LMK, addressKmts Prec, addressKmts &P);
/* I.S. terdefinisi list LMK yang mungkin kosong, elemen list P dan elemen list prec
   F.S. P adalah alamat dari elemen list setelah prec yang akan dihapus
        dan elemen list setelah P akan terhubung langsung dengan prec
        atau tidak ada elemen list setelahnya */
void showAllKmts(ListKmts LMK);
/* I.S. terdefinisi list LMK yang mungkin kosong
   F.S. jika list tidak kosong menampilkan semua info yang ada pada list */

infotypeKomunitas inputDataKmts();
/* I.S. ~
   F.S. meminta data komunitas dari user */
#endif // KOMUNITAS_H_INCLUDED
