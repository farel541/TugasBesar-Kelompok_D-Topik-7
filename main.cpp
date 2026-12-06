#include <iostream>
#include "interface.h"
#include "dummy.h"

using namespace std;

int main()
{
    ListMahasiswa LM = {};
    ListKmts LMK = {};
    ListKeanggotaan LK = {};
    BST T = {};

    createListMahasiswa(LM);
    createListKmts(LMK);
    createListKeanggotaan(LK);
    createBST(T);

    dummyMahasiswa(LM);
    dummyKomunitas(LMK);
    dummyKeanggotaan(LK, LM, LMK);
    dummyAktivitas(T, LK);

    menu(LM, LMK, LK, T);

    return 0;
}