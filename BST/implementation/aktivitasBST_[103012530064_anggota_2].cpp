#include "../../BST/header/aktivitasBST.h"

#include "../header/aktivitasBST.h"

bool isEmpty(BST T) {
    return (T.root == nullptr);
}

void createBST(BST &T) {
    T.root = nullptr;
}

addressAktivitas alokasiAktivitas(Aktivitas x) {
    addressAktivitas P = new nodeAktivitas;
    P->info = x;
    P->left = nullptr;
    P->right = nullptr;
    return P;
}

void dealokasiAktivitas(addressAktivitas &P) {
    P = nullptr;
}

addressAktivitas findAktivitas(BST T, int idAktivitas) {
    addressAktivitas curr = T.root;
    while (curr != nullptr) {
        if (idAktivitas == curr->info.idAktivitas) {
            return curr;
        } else if (idAktivitas < curr->info.idAktivitas) {
            curr = curr->left;
        } else {
            curr = curr->right;
        }
    }
    return nullptr;
}

void insertNodeRekursif(addressAktivitas &root, addressAktivitas P) {
    if (root == nullptr) {
        root = P;
    } else if (P->info.idAktivitas < root->info.idAktivitas) {
        insertNodeRekursif(root->left, P);
    } else if (P->info.idAktivitas > root->info.idAktivitas) {
        insertNodeRekursif(root->right, P);
    }
}

void insertAktivitas(BST &T, addressAktivitas P) {
    insertNodeRekursif(T.root, P);
}

addressAktivitas findMinNodeHelper(addressAktivitas root) {
    while (root != nullptr && root->left != nullptr) {
        root = root->left;
    }
    return root;
}

void deleteNodeRekursif(addressAktivitas &root, int idAktivitas) {
    if (root == nullptr) return;

    if (idAktivitas < root->info.idAktivitas) {
        deleteNodeRekursif(root->left, idAktivitas);
    } else if (idAktivitas > root->info.idAktivitas) {
        deleteNodeRekursif(root->right, idAktivitas);
    } else {
        if (root->left == nullptr && root->right == nullptr) {
            dealokasiAktivitas(root);
        } else if (root->left == nullptr) {
            addressAktivitas temp = root;
            root = root->right;
            dealokasiAktivitas(temp);
        } else if (root->right == nullptr) {
            addressAktivitas temp = root;
            root = root->left;
            dealokasiAktivitas(temp);
        } else {
            addressAktivitas pengganti = findMinNodeHelper(root->right);
            root->info = pengganti->info;
            deleteNodeRekursif(root->right, pengganti->info.idAktivitas);
        }
    }
}

void deleteAktivitas(BST &T, int idAktivitas) {
    deleteNodeRekursif(T.root, idAktivitas);
}

