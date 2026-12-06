#include "../header/aktivitasBST.h"

void inOrderAktivitas(addressAktivitas root) {
    if (root != nullptr) {
        inOrderAktivitas(root->left);
        cout << "ID: " << root->info.idAktivitas
             << " | NIM: " << root->info.NIM
             << " | Komunitas: " << root->info.kodeKomunitas
             << " | Kegiatan: " << root->info.namaKegiatan
             << " | Poin: " << root->info.poinKeaktifan << endl;
        inOrderAktivitas(root->right);
    }
}

void preOrderAktivitas(addressAktivitas root) {
    if (root != nullptr) {
        cout << "ID: " << root->info.idAktivitas
             << " | NIM: " << root->info.NIM
             << " | Komunitas: " << root->info.kodeKomunitas
             << " | Kegiatan: " << root->info.namaKegiatan
             << " | Poin: " << root->info.poinKeaktifan << endl;
        preOrderAktivitas(root->left);
        preOrderAktivitas(root->right);
    }
}

void postOrderAktivitas(addressAktivitas root) {
    if (root != nullptr) {
        postOrderAktivitas(root->left);
        postOrderAktivitas(root->right);
        cout << "ID: " << root->info.idAktivitas
             << " | NIM: " << root->info.NIM
             << " | Komunitas: " << root->info.kodeKomunitas
             << " | Kegiatan: " << root->info.namaKegiatan
             << " | Poin: " << root->info.poinKeaktifan << endl;
    }
}

addressAktivitas findMinAktivitas(BST T) {
    addressAktivitas curr = T.root;
    while (curr != nullptr && curr->left != nullptr) {
        curr = curr->left;
    }
    return curr;
}

addressAktivitas findMaxAktivitas(BST T) {
    addressAktivitas curr = T.root;
    while (curr != nullptr && curr->right != nullptr) {
        curr = curr->right;
    }
    return curr;
}

int heightBST(addressAktivitas root) {
    if (root == nullptr) {
        return -1;
    }

    int kiri = heightBST(root->left);
    int kanan = heightBST(root->right);

    if (kiri > kanan) {
        return kiri + 1;
    } else {
        return kanan + 1;
    }
}

int countNodeAktivitas(addressAktivitas root) {
    if (root == nullptr) return 0;
    return 1 + countNodeAktivitas(root->left) + countNodeAktivitas(root->right);
}

Aktivitas inputDataAktivitas() {
    Aktivitas x;
    cout << "ID Aktivitas (Angka Unik) : "; cin >> x.idAktivitas;
    cout << "NIM Mahasiswa             : "; cin >> x.NIM;
    cout << "Kode Komunitas            : "; cin >> x.kodeKomunitas;
    cout << "Nama Kegiatan             : "; cin >> x.namaKegiatan;
    cout << "Poin Keaktifan            : "; cin >> x.poinKeaktifan;
    return x;
}