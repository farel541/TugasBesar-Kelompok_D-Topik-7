#include "dummy.h"

namespace
{
    void appendKeanggotaan(ListKeanggotaan &LK, ListMahasiswa LM, ListKmts LMK, const string &nim, const string &kodeKmts, const string &tgl, const string &jabatan, const string &status)
    {
        addressMhs parent = findMahasiswa(LM, nim);
        addressKmts child = findKmts(LMK, kodeKmts);
        if (parent != nullptr && child != nullptr) {
            InfotypeKeanggotaan info = {tgl, jabatan, status};
            addressKgtn node = alokasiKeanggotaan(info, parent, child);
            insertLastKeanggotaan(LK, node);
        }
    }

    Aktivitas makeAktivitas(int id, const string &nim, const string &kodeKmts, const string &kegiatan, int poin)
    {
        Aktivitas info;
        info.idAktivitas = id;
        info.NIM = nim;
        info.kodeKomunitas = kodeKmts;
        info.namaKegiatan = kegiatan;
        info.poinKeaktifan = poin;
        return info;
    }
}

void dummyMahasiswa(ListMahasiswa &LM)
{
    const infotypeMahasiswa data[] = {
        {"1030123001", "Andi_Saputra", "S1_Informatika", "2023"},
        {"1030123002", "Budi_Santoso", "S1_Informatika", "2023"},
        {"1030123003", "Citra_Lestari", "S1_RPL", "2024"},
        {"1030123004", "Dinda_Putri", "S1_Sains_Data", "2024"},
        {"1030123005", "Eko_Pratama", "S1_TI", "2025"},
        {"1030123006", "Farah_Nabila", "S1_Informatika", "2025"}
    };

    for (unsigned int i = 0; i < sizeof(data) / sizeof(data[0]); ++i) {
        insertLastMahasiswa(LM, alokasiMahasiswa(data[i]));
    }
}

void dummyKomunitas(ListKmts &LMK)
{
    const infotypeKomunitas data[] = {
        {"Central_Computer_Improvement", "CCI", "Teknologi"},
        {"Student_English_Association", "SEARCH", "Bahasa"},
        {"TelU_Robotics_Club", "ROBOT", "Riset"},
        {"TelU_Basketball", "BASKET", "Olahraga"},
        {"TelU_Photography_Society", "FOTOGRAFI", "Seni"}
    };

    for (unsigned int i = 0; i < sizeof(data) / sizeof(data[0]); ++i) {
        insertLastKmts(LMK, alokasiKmts(data[i]));
    }
}

void dummyKeanggotaan(ListKeanggotaan &LK, ListMahasiswa LM, ListKmts LMK)
{
    appendKeanggotaan(LK, LM, LMK, "1030123001", "CCI", "10-09-2025", "Ketua_Divisi", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123001", "ROBOT", "15-09-2025", "Anggota", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123001", "SEARCH", "20-09-2025", "Anggota", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123002", "CCI", "12-09-2025", "Wakil_Ketua", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123002", "BASKET", "18-09-2025", "Anggota", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123003", "SEARCH", "20-09-2025", "Sekretaris", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123003", "FOTOGRAFI", "22-09-2025", "Anggota", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123004", "BASKET", "24-09-2025", "Bendahara", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123005", "ROBOT", "25-09-2025", "Anggota", "Aktif");
    appendKeanggotaan(LK, LM, LMK, "1030123006", "FOTOGRAFI", "28-09-2025", "Anggota", "Aktif");
}

void dummyAktivitas(BST &T, ListKeanggotaan LK)
{
    const Aktivitas data[] = {
        makeAktivitas(5042, "1030123001", "CCI", "Workshop_Web_Dev", 30),
        makeAktivitas(2190, "1030123001", "ROBOT", "Kontes_Robot_Indonesia", 50),
        makeAktivitas(7410, "1030123001", "SEARCH", "English_Speech_Contest", 25),
        makeAktivitas(8311, "1030123002", "CCI", "Hackathon_Kampus", 45),
        makeAktivitas(1205, "1030123002", "BASKET", "Turnamen_Antar_Fakultas", 20),
        makeAktivitas(3450, "1030123003", "SEARCH", "National_Debate", 40),
        makeAktivitas(6720, "1030123004", "BASKET", "Liga_Mahasiswa", 35),
        makeAktivitas(3918, "1030123005", "ROBOT", "Pelatihan_Mikrokontroler", 25),
        makeAktivitas(9102, "1030123003", "FOTOGRAFI", "Pameran_Foto_Kampus", 30),
        makeAktivitas(4511, "1030123006", "FOTOGRAFI", "Hunting_Foto_Bandung", 15)
    };

    for (unsigned int i = 0; i < sizeof(data) / sizeof(data[0]); ++i) {
        if (findKeanggotaan(LK, data[i].NIM, data[i].kodeKomunitas) != nullptr && findAktivitas(T, data[i].idAktivitas) == nullptr) {
            insertAktivitas(T, alokasiAktivitas(data[i]));
        }
    }
}