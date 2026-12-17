#include "../header/khusus.h"

int hitungKomunitasMahasiswa(ListKeanggotaan LK, string NIM) {
    int count = 0;
    addressKgtn P = LK.first;
    while (P != nullptr) {
        if (P->toMahasiswa != nullptr && P->toMahasiswa->info.NIM == NIM) {
            count++;
        }
        P = P->next;
    }
    return count;
}

void khusus1_gabungKomunitas(ListMahasiswa &LM, ListKmts &LMK, ListKeanggotaan &LK) {
    string nim, kode;
    cout << "NIM Mahasiswa  : "; cin >> nim;
    cout << "Kode Komunitas : "; cin >> kode;

    addressMhs M = findMahasiswa(LM, nim);
    addressKmts K = findKmts(LMK, kode);

    if (M == nullptr || K == nullptr) {
        cout << "Gagal: NIM Mahasiswa atau Kode Komunitas tidak ditemukan." << endl;
    } else if (findKeanggotaan(LK, nim, kode) != nullptr) {
        cout << "Gagal: Mahasiswa sudah terdaftar di komunitas tersebut." << endl;
    } else if (hitungKomunitasMahasiswa(LK, nim) >= 3) {
        cout << "Gagal: Mahasiswa " << M->info.nama << " sudah mencapai batas maksimal 3 komunitas." << endl;
    } else {
        InfotypeKeanggotaan rel = inputDataKeanggotaan();
        insertLastKeanggotaan(LK, alokasiKeanggotaan(rel, M, K));
        cout << "Berhasil: " << M->info.nama << " resmi bergabung ke " << K->info.nama << "." << endl;
    }
}

void khusus2_catatAktivitas(BST &T, ListMahasiswa LM, ListKmts LMK, ListKeanggotaan LK) {
    Aktivitas akt = inputDataAktivitas();
    if (akt.poinKeaktifan <= 0) {
        cout << "Gagal: Poin keaktifan harus lebih dari 0." << endl;
    } else if (findAktivitas(T, akt.idAktivitas) != nullptr) {
        cout << "Gagal: ID Aktivitas " << akt.idAktivitas << " sudah digunakan." << endl;
    } else if (findKeanggotaan(LK, akt.NIM, akt.kodeKomunitas) == nullptr) {
        cout << "Gagal: Mahasiswa (" << akt.NIM << ") belum terdaftar sebagai anggota komunitas (" << akt.kodeKomunitas << ")." << endl;
    } else {
        insertAktivitas(T, alokasiAktivitas(akt));
        cout << "Berhasil: Aktivitas '" << akt.namaKegiatan << "' dicatat ke BST." << endl;
    }
}

int hitungTotalPoinNIM(addressAktivitas root, string NIM) {
    if (root == nullptr) {
        return 0;
    }

    int poin = 0;
    if (root->info.NIM == NIM) {
        poin = root->info.poinKeaktifan;
    }

    return poin + hitungTotalPoinNIM(root->left, NIM) + hitungTotalPoinNIM(root->right, NIM);
}

void khusus3_top5MahasiswaAktif(ListMahasiswa LM, BST T) {
    if (isEmpty(LM)) {
        cout << "Data mahasiswa masih kosong." << endl;
        return;
    }

    struct Peringkat {
        string NIM;
        string nama;
        string prodi;
        int totalPoin;
    };

    Peringkat arr[100];
    int n = 0;
    addressMhs M = LM.first;
    while (M != nullptr && n < 100) {
        arr[n].NIM = M->info.NIM;
        arr[n].nama = M->info.nama;
        arr[n].prodi = M->info.prodi;
        arr[n].totalPoin = hitungTotalPoinNIM(T.root, M->info.NIM);
        n++;
        M = M->next;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].totalPoin < arr[j + 1].totalPoin) {
                Peringkat temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    int batas = 5;
    if (n < 5) {
        batas = n;
    }

    cout << "=== TOP " << batas << " MAHASISWA PALING AKTIF ===" << endl;
    for (int i = 0; i < batas; i++) {
        cout << i + 1 << ". " << arr[i].nama << " (" << arr[i].NIM << " - " << arr[i].prodi
             << ") | Total Poin: " << arr[i].totalPoin << endl;
    }
}

void khusus4_tampilSemuaAktivitas(BST T) {
    if (isEmpty(T)) {
        cout << "Belum ada aktivitas yang tercatat di BST." << endl;
    } else {
        cout << "=== SELURUH AKTIVITAS YANG PERNAH DISELENGGARAKAN ===" << endl;
        inOrderAktivitas(T.root);
    }
}