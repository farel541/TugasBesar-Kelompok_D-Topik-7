#ifndef AKTIVITASBST_H_INCLUDED
#define AKTIVITASBST_H_INCLUDED

#include <string>
#include <iostream>

using namespace std;

struct Aktivitas
{
    int idAktivitas;       // Key BST (Unik & Acak)
    string NIM;
    string kodeKomunitas;
    string namaKegiatan;
    int poinKeaktifan;
};

typedef struct nodeAktivitas *addressAktivitas;

struct nodeAktivitas
{
    Aktivitas info;
    addressAktivitas left;
    addressAktivitas right;
};

struct BST
{
    addressAktivitas root;
};

bool isEmpty(BST T);
/* I.S. BST T terdefinisi
   F.S. true jika BST kosong dan false jika tidak kosong */

void createBST(BST &T);
/* I.S. ~
   F.S. terbentuk BST kosong (root = nullptr) */

addressAktivitas alokasiAktivitas(Aktivitas x);
/* I.S. info x terdefinisi
   F.S. mengembalikan alamat node berisi x dengan left/right nullptr */

void dealokasiAktivitas(addressAktivitas &P);
/* I.S. pointer P terdefinisi
   F.S. pointer P di-set nullptr */

addressAktivitas findAktivitas(BST T, int idAktivitas);
/* I.S. BST T dan idAktivitas terdefinisi
   F.S. mengembalikan alamat node yang cocok atau nullptr jika tidak ditemukan */

void insertAktivitas(BST &T, addressAktivitas P);
/* I.S. terdefinisi BST T yang mungkin kosong dan elemen node P
   F.S. menempatkan elemen beralamat P ke dalam BST terurut berdasarkan idAktivitas */

void deleteAktivitas(BST &T, int idAktivitas);
/* I.S. terdefinisi BST T dan idAktivitas
   F.S. record aktivitas dengan idAktivitas yang cocok dihapus jika ditemukan */

void inOrderAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. seluruh record aktivitas ditampilkan dengan traversal in-order */

void preOrderAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. seluruh record aktivitas ditampilkan dengan traversal pre-order */

void postOrderAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. seluruh record aktivitas ditampilkan dengan traversal post-order */

addressAktivitas findMinAktivitas(BST T);
/* I.S. terdefinisi BST T
   F.S. mengembalikan node dengan idAktivitas minimum atau nullptr jika BST kosong */

addressAktivitas findMaxAktivitas(BST T);
/* I.S. terdefinisi BST T
   F.S. mengembalikan node dengan idAktivitas maksimum atau nullptr jika BST kosong */

int heightBST(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. mengembalikan tinggi BST; tinggi pohon kosong adalah 0 */

int countNodeAktivitas(addressAktivitas root);
/* I.S. terdefinisi root BST T
   F.S. mengembalikan jumlah node dalam BST */

Aktivitas inputDataAktivitas();
/* I.S. ~
   F.S. meminta data aktivitas mahasiswa dari user */



#endif // AKTIVITASBST_H_INCLUDED