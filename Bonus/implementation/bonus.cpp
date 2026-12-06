#include "../header/bonus.h"

namespace
{
    int hitungAktivitasKomunitas(addressAktivitas root, string kodeKomunitas) {
        if (root == nullptr) {
            return 0;
        }

        int cocok = 0;
        if (root->info.kodeKomunitas == kodeKomunitas) {
            cocok = 1;
        }

        return cocok + hitungAktivitasKomunitas(root->left, kodeKomunitas) + hitungAktivitasKomunitas(root->right, kodeKomunitas);
    }

    int hitungAktivitasMahasiswa(addressAktivitas root, string NIM) {
        if (root == nullptr) {
            return 0;
        }

        int cocok = 0;
        if (root->info.NIM == NIM) {
            cocok = 1;
        }

        return cocok + hitungAktivitasMahasiswa(root->left, NIM) + hitungAktivitasMahasiswa(root->right, NIM);
    }

    int hitungPoinMahasiswa(addressAktivitas root, string NIM) {
        if (root == nullptr) {
            return 0;
        }

        int poin = 0;
        if (root->info.NIM == NIM) {
            poin = root->info.poinKeaktifan;
        }

        return poin + hitungPoinMahasiswa(root->left, NIM) + hitungPoinMahasiswa(root->right, NIM);
    }
}

void bonus1_komunitasAktivitasTerbanyak(ListKmts LMK, BST T) {
    if (isEmpty(LMK)) {
        cout << "Data komunitas masih kosong." << endl;
        return;
    }
    if (isEmpty(T)) {
        cout << "Belum ada aktivitas yang tercatat di BST." << endl;
        return;
    }

    int maxAktivitas = -1;
    addressKmts K = LMK.first;
    while (K != nullptr) {
        int jml = hitungAktivitasKomunitas(T.root, K->info.kode);
        if (jml > maxAktivitas) {
            maxAktivitas = jml;
        }
        K = K->next;
    }

    cout << "=== KOMUNITAS DENGAN AKTIVITAS TERBANYAK (" << maxAktivitas << " Aktivitas) ===" << endl;
    K = LMK.first;
    while (K != nullptr) {
        if (hitungAktivitasKomunitas(T.root, K->info.kode) == maxAktivitas) {
            cout << "- [" << K->info.kode << "] " << K->info.nama
                 << " (Kategori: " << K->info.kategori << ")" << endl;
        }
        K = K->next;
    }
}

void bonus2_mahasiswaTanpaAktivitas(ListMahasiswa LM, BST T) {
    if (isEmpty(LM)) {
        cout << "Data mahasiswa masih kosong." << endl;
        return;
    }

    cout << "=== MAHASISWA YANG TIDAK PERNAH MENGIKUTI AKTIVITAS ===" << endl;
    bool ada = false;
    addressMhs M = LM.first;
    while (M != nullptr) {
        if (hitungAktivitasMahasiswa(T.root, M->info.NIM) == 0) {
            cout << "- " << M->info.NIM << " | " << M->info.nama
                 << " (" << M->info.prodi << " - Angkatan " << M->info.angkatan << ")" << endl;
            ada = true;
        }
        M = M->next;
    }

    if (!ada) {
        cout << "Seluruh mahasiswa tercatat pernah mengikuti minimal 1 aktivitas." << endl;
    }
}

void bonus3_rekapKeaktifanPerAngkatan(ListMahasiswa LM, BST T) {
    if (isEmpty(LM)) {
        cout << "Data mahasiswa masih kosong." << endl;
        return;
    }

    struct RekapAngkatan {
        string angkatan;
        int jumlahMahasiswa;
        int totalAktivitas;
        int totalPoin;
    };

    RekapAngkatan rekap[50];
    int jumlahKelompok = 0;

    addressMhs M = LM.first;
    while (M != nullptr) {
        int idx = -1;
        for (int i = 0; i < jumlahKelompok; i++) {
            if (rekap[i].angkatan == M->info.angkatan) {
                idx = i;
                break;
            }
        }

        if (idx == -1 && jumlahKelompok < 50) {
            idx = jumlahKelompok;
            rekap[idx].angkatan = M->info.angkatan;
            rekap[idx].jumlahMahasiswa = 0;
            rekap[idx].totalAktivitas = 0;
            rekap[idx].totalPoin = 0;
            jumlahKelompok++;
        }

        if (idx != -1) {
            rekap[idx].jumlahMahasiswa++;
            rekap[idx].totalAktivitas += hitungAktivitasMahasiswa(T.root, M->info.NIM);
            rekap[idx].totalPoin += hitungPoinMahasiswa(T.root, M->info.NIM);
        }

        M = M->next;
    }

    // Urutkan angkatan secara ascending
    for (int i = 0; i < jumlahKelompok - 1; i++) {
        for (int j = 0; j < jumlahKelompok - i - 1; j++) {
            if (rekap[j].angkatan > rekap[j + 1].angkatan) {
                RekapAngkatan temp = rekap[j];
                rekap[j] = rekap[j + 1];
                rekap[j + 1] = temp;
            }
        }
    }

    cout << "=== REKAP KEAKTIFAN MAHASISWA PER ANGKATAN ===" << endl;
    for (int i = 0; i < jumlahKelompok; i++) {
        cout << "Angkatan " << rekap[i].angkatan
             << " | Jumlah Mhs: " << rekap[i].jumlahMahasiswa
             << " | Total Aktivitas: " << rekap[i].totalAktivitas
             << " | Total Poin: " << rekap[i].totalPoin << endl;
    }
}