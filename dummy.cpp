#include "dummy.h"

namespace
{
    void appendKeanggotaan(ListKeanggotaan &LK, ListMahasiswa LM, ListKmts LMK, const string &nim, const string &kodeKmts, const string &tgl, const string &jabatan, const string &status)
    /* I.S. mahasiswa dengan NIM dan komunitas dengan kode tersedia
       F.S. elemen keanggotaan baru ditambahkan ke LK dan terhubung ke mahasiswa serta komunitas */
    {
        addressMhs parent = findMahasiswa(LM, nim);
        addressKmts child = findKmts(LMK, kodeKmts);
        if (parent != nullptr && child != nullptr) {
            InfotypeKeanggotaan info = {tgl, jabatan, status};
            addressKgtn node = alokasiKeanggotaan(info, parent, child);
            insertLastKeanggotaan(LK, node);
        }
    }
}

void dummyMahasiswa(ListMahasiswa &LM)
/* I.S. LM terdefinisi dan kosong
   F.S. LM berisi 6 mahasiswa dalam DLL */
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
        addressMhs node = alokasiMahasiswa(data[i]);
        insertLastMahasiswa(LM, node);
    }
}

void dummyKomunitas(ListKmts &LMK)
/* I.S. LMK terdefinisi dan kosong
   F.S. LMK berisi 5 komunitas dalam DLL */
{
    const infotypeKomunitas data[] = {
        {"Central_Computer_Improvement", "CCI", "Teknologi"},
        {"Student_English_Association", "SEARCH", "Bahasa"},
        {"TelU_Robotics_Club", "ROBOT", "Riset"},
        {"TelU_Basketball", "BASKET", "Olahraga"},
        {"TelU_Photography_Society", "FOTOGRAFI", "Seni"}
    };

    for (unsigned int i = 0; i < sizeof(data) / sizeof(data[0]); ++i) {
        addressKmts node = alokasiKmts(data[i]);
        insertLastKmts(LMK, node);
    }
}

void dummyKeanggotaan(ListKeanggotaan &LK, ListMahasiswa LM, ListKmts LMK)
/* I.S. LM berisi 6 mahasiswa dan LMK berisi 5 komunitas
   F.S. LK terhubung ke mahasiswa dan komunitas; total 10 relasi */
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