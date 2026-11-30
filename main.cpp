#include <iostream>
#include "interface.h"
#include "dummy.h"

using namespace std;

int main()
/* I.S. program mulai dijalankan
   F.S. data dummy dimuat dan menu utama dijalankan */
{
    ListMahasiswa LM = {};
    ListKmts LMK = {};
    ListKeanggotaan LK = {};

    createListMahasiswa(LM);
    createListKmts(LMK);
    createListKeanggotaan(LK);

    dummyMahasiswa(LM);
    dummyKomunitas(LMK);
    dummyKeanggotaan(LK, LM, LMK);

    menu(LM, LMK, LK);

    return 0;
}