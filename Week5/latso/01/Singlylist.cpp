
#include <iostream>
#include "Singlylist.h"
using namespace std;

void createList(List &L) {
    L.First = nullptr;
}

address alokasi(infotype x) {
    address P = new ElmList;
    P->info = x;
    P->next = nullptr;
    return P;
}

void dealokasi(address &P) {
    delete P;
    P = nullptr;
}

void printInfo(List L) {
    address P = L.First;

    while (P != nullptr) {
        cout << P->info;
        if (P->next != nullptr) {
            cout << " ";
        }
        P = P->next;
    }
    cout << endl;
}

void insertFirst(List &L, address P) {
    P->next = L.First;
    L.First = P;
}

address findElm(List L, infotype x) {
    address P = L.First;

    while (P != nullptr) {
        if (P->info == x) {
            return P;
        }
        P = P->next;
    }

    return nullptr;
}

int totalInfo(List L) {
    int total = 0;
    address P = L.First;

    while (P != nullptr) {
        total += P->info;
        P = P->next;
    }

    return total;
}

