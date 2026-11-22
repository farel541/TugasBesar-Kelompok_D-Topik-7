#ifndef KEANGGOTAAN_H_INCLUDED
#define KEANGGOTAAN_H_INCLUDED
#include "komunitas.h"
#include <string>
#include <iostream>

using namespace std;

struct InfotypeKeanggotaan
{
   string tanggalBergabung;
   string jabatan;
   string status;
};
      // variabel alias untuk infor
typedef  struct elmKeanggotaan *addressKgtn  ;// variabel alias untuk pointer

// kerangka dari elemen list
struct elmkeanggotaan
{
   InfotypeKeanggotaan info;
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
bool isEmpty(ListKeanggotaan LK)
/* I.S. list LK terdefinisi
   F.S. true jika list kosong dan false jika tidak kosong */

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
   F.S. mengembalikan alamat elemen keanggotaan berisi x, next/prev NULL, dan menunjuk pMhs serta pKmts */

void dealokasiKeanggotaan(addressKgtn &P);
/* I.S. pointer P terdefinisi
   F.S. elemen keanggotaan di-dealokasi; elemen mahasiswa dan komunitas yang ditunjuk tidak ikut dihapus */

// pencarian sebuah elemen list
addressKgtn findKeanggotaan(ListKeanggotaan LK, string NIM, string kodeKomunitas);
/* I.S. list LK, NIM mahasiswa, dan kode komunitas terdefinisi
   F.S. mengembalikan alamat elemen keanggotaan yang cocok atau NULL jika tidak ditemukan */

// penambahan elemen
void insertFirstKeanggotaan(ListKeanggotaan &LK, addressKgtn P);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list P
   F.S. menempatkan elemen beralamat P pada awal list */

void insertAfterKeanggotaan(ListKeanggotaan &LK, addressKgtn Prec, addressKgtn P);
/* I.S. terdefinisi list LK yang mungkin kosong, elemen list P dan elemen list prec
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
/* I.S. terdefinisi list LK yang mungkin kosong, elemen list P dan elemen list prec
   F.S. P adalah alamat dari elemen list setelah prec yang akan dihapus
        dan elemen list setelah P akan terhubung langsung dengan prec
        atau tidak ada elemen list setelahnya */

void showAllKeanggotaan(ListKeanggotaan LK);
/* I.S. terdefinisi list LK yang mungkin kosong
   F.S. jika list tidak kosong menampilkan semua info keanggotaan yang ada pada list */

InfotypeKeanggotaan inputDataKeanggotaan();
/* I.S. ~
   F.S. meminta data keanggotaan dari user */

// ==================== FUNGSIONAL KHUSUS 1 ====================
int countKomunitasMahasiswa(ListKeanggotaan LK, string NIM);
/* I.S. list LK dan NIM terdefinisi
   F.S. mengembalikan jumlah komunitas yang saat ini diikuti oleh mahasiswa dengan NIM tersebut */

bool gabungKomunitas(ListKeanggotaan &LK, ListMahasiswa LM, ListKmts LMK, string NIM, string kodeKomunitas, InfotypeKeanggotaan x);
/* I.S. LK, LM, LMK, NIM, kodeKomunitas, dan data relasi x terdefinisi
   F.S. jika mahasiswa dan komunitas ditemukan, belum terdaftar pada komunitas tersebut,
        dan countKomunitasMahasiswa(LK, NIM) < 3, maka relasi baru ditambahkan ke LK dan mengembalikan true;
        jika melanggar batas maksimal 3 komunitas atau tidak valid, mengembalikan false */

#endif // KEANGGOTAAN_H_INCLUDED