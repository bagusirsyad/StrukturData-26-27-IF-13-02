/* file : main.cpp (Latihan 13.2 no 1 - multilist) */
#include "multilist.h"

int main() {
    listinduk L;
    address P;
    address_anak A;
    CreateList(L);
    cout << "List kosong? " << (ListEmpty(L) ? "ya" : "tidak") << endl;

    cout << endl << "=== 1. Insert induk ===" << endl;
    insertFirst(L, alokasi(2));
    insertFirst(L, alokasi(1));
    insertLast(L, alokasi(4));
    insertAfter(L, alokasi(3), findElm(L, 2));
    printInfo(L);
    cout << "Jumlah pegawai: " << nbList(L) << endl;

    cout << endl << "=== 2. Insert anak ===" << endl;
    P = findElm(L, 1);
    insertLastAnak(P->lanak, alokasiAnak(12));
    insertFirstAnak(P->lanak, alokasiAnak(11));
    insertLastAnak(P->lanak, alokasiAnak(14));
    insertAfterAnak(P->lanak, alokasiAnak(13), findElm(P->lanak, 12));
    P = findElm(L, 3);
    insertLastAnak(P->lanak, alokasiAnak(31));
    insertLastAnak(P->lanak, alokasiAnak(32));
    printInfo(L);
    cout << "Jumlah anak pegawai 1: " << nbListAnak(findElm(L, 1)->lanak) << endl;

    cout << endl << "=== 3. Pencarian ===" << endl;
    P = findElm(L, 3);
    cout << "Pegawai 3 ada di list? " << (fFindElm(L, P) ? "ya" : "tidak") << endl;
    cout << "Elemen sebelum pegawai 3: " << findBefore(L, P)->info << endl;
    P = findElm(L, 1);
    A = findElm(P->lanak, 13);
    cout << "Anak 13 ada di list anak pegawai 1? " << (fFindElmanak(P->lanak, A) ? "ya" : "tidak") << endl;
    cout << "Elemen sebelum anak 13: " << findBeforeAnak(P->lanak, 1, A)->info << endl;

    cout << endl << "=== 4. Delete anak ===" << endl;
    delFirstAnak(P->lanak, A);  dealokasiAnak(A);   // hapus 11
    delLastAnak(P->lanak, A);   dealokasiAnak(A);   // hapus 14
    printInfo(L);
    insertFirstAnak(P->lanak, alokasiAnak(11));
    delAfterAnak(P->lanak, A, findElm(P->lanak, 11)); dealokasiAnak(A); // hapus 12
    printInfo(L);
    delPAnak(P->lanak, 13);
    printInfo(L);

    cout << endl << "=== 5. Delete induk ===" << endl;
    delFirst(L, P);  dealokasi(P);                  // hapus 1 beserta anaknya
    delLast(L, P);   dealokasi(P);                  // hapus 4
    printInfo(L);
    delAfter(L, P, findElm(L, 2)); dealokasi(P);    // hapus 3 beserta anaknya
    printInfo(L);
    delP(L, 99);

    cout << endl << "=== 6. Delete semua ===" << endl;
    insertLast(L, alokasi(5));
    insertLastAnak(findElm(L, 5)->lanak, alokasiAnak(51));
    delAll(L);
    printInfo(L);
    return 0;
}
