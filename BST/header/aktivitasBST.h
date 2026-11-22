#ifndef AKTIVITAS_H_INCLUDED
#define AKTIVITAS_H_INCLUDED
#include "mahasiswa.h"
#include <string>
#include <iostream>

using namespace std;

struct Aktivitas
{
    int idAktivitas;      
    string NIM;
    string kodeKomunitas;
    string namaKegiatan;
    int poinKeaktifan;
};

typedef Aktivitas infotypeAktivitas;            // variabel alias untuk info
typedef struct nodeAktivitas *addressAktivitas; // variabel alias untuk pointer

// kerangka dari elemen node
struct nodeAktivitas
{
    infotypeAktivitas info;
    addressAktivitas left;
    addressAktivitas right;
};

// kerangka dari BST
struct BST
{
    addressAktivitas root;
};

// pengecekan apakah BST kosong
bool isEmpty(BST T);
/* I.S. BST T terdefinisi
   F.S. true jika BST kosong dan false jika tidak kosong */

// pembuatan BST kosong
void createBST(BST &T);
/* I.S. ~
   F.S. terbentuk BST kosong (root = NULL) */

// manajemen memori
addressAktivitas alokasiAktivitas(infotypeAktivitas x);
/* I.S. info x terdefinisi
   F.S. mengembalikan alamat node berisi x dengan anak kiri dan kanan NULL */

void dealokasiAktivitas(addressAktivitas &P);
/* I.S. pointer P terdefinisi
   F.S. memori yang digunakan P dikembalikan ke sistem */

// pencarian sebuah elemen node
addressAktivitas findAktivitas(BST T, int idAktivitas);
/* I.S. BST T dan idAktivitas terdefinisi
   F.S. mengembalikan alamat node yang cocok atau NULL jika tidak ditemukan */

// penambahan elemen
void insertAktivitas(BST &T, addressAktivitas P);
/* I.S. terdefinisi BST T yang mungkin kosong dan elemen node P
   F.S. menempatkan elemen beralamat P ke dalam BST terurut berdasarkan idAktivitas
        (kiri jika idAktivitas < root->info.idAktivitas, kanan jika lebih besar) */

// penghapusan node yang sudah diketahui alamatnya
void deleteNodeAktivitas(BST &T, addressAktivitas &P);
/* I.S. terdefinisi BST T yang mungkin kosong dan elemen node P
   F.S. P adalah alamat dari elemen yang akan dihapus.
        elemen lain menggantikan posisi elemen P yang dihapus sesuai aturan BST */

void deleteAktivitas(BST &T, int idAktivitas);
/* I.S. terdefinisi BST T dan idAktivitas
   F.S. record aktivitas dengan idAktivitas yang cocok dihapus jika ditemukan */

// traversal BST
void inOrderAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. seluruh record aktivitas ditampilkan dengan traversal in-order */

void preOrderAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. seluruh record aktivitas ditampilkan dengan traversal pre-order */

void postOrderAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. seluruh record aktivitas ditampilkan dengan traversal post-order */

// operasi atribut pohon
addressAktivitas findMinAktivitas(BST T);
/* I.S. terdefinisi BST T
   F.S. mengembalikan node dengan idAktivitas minimum atau NULL jika BST kosong */

addressAktivitas findMaxAktivitas(BST T);
/* I.S. terdefinisi BST T
   F.S. mengembalikan node dengan idAktivitas maksimum atau NULL jika BST kosong */

int heightBST(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. mengembalikan tinggi BST; tinggi pohon kosong adalah 0 */

int countNodeAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. mengembalikan jumlah node dalam BST */

infotypeAktivitas inputDataAktivitas();
/* I.S. ~
   F.S. meminta data aktivitas mahasiswa dari user (termasuk generate/input idAktivitas unik) */

// ==================== FUNGSIONAL KHUSUS (2, 3, & 4) ====================

// Fungsional Khusus 2: Mencatat dan menyimpan aktivitas mahasiswa ke BST berdasarkan idAktivitas unik
void catatAktivitas(BST &T, ListMahasiswa LM, ListKmts LMK, ListKeanggotaan LK, infotypeAktivitas x);
/* I.S. T, LM, LMK, LK, dan data aktivitas x terdefinisi
   F.S. jika mahasiswa terdaftar sebagai anggota komunitas pada LK dan idAktivitas belum ada di T,
        node aktivitas baru dialokasikan dan dimasukkan ke BST T */

// Fungsional Khusus 3: Menampilkan lima mahasiswa paling aktif berdasarkan total poin keaktifan
int hitungTotalPoinMahasiswa(addressAktivitas root, string NIM);
/* I.S. root BST dan NIM mahasiswa terdefinisi
   F.S. mengembalikan total poinKeaktifan mahasiswa dengan NIM tersebut */

void showTop5Mahasiswa(ListMahasiswa LM, BST T);
/* I.S. LM dan BST T terdefinisi
   F.S. menampilkan 5 mahasiswa paling aktif berdasarkan total poin keaktifan tertinggi */

// Fungsional Khusus 4: Menampilkan seluruh aktivitas yang pernah diselenggarakan
void showAllAktivitas(BST T);
/* I.S. BST T terdefinisi
   F.S. menampilkan seluruh aktivitas yang pernah diselenggarakan (menggunakan inOrderAktivitas) */

#endif // AKTIVITAS_H_INCLUDED