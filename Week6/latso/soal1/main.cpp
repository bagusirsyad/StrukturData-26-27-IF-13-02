#include "Doublylist.h"

int main() {
    List L;
    CreateList(L);

    // ===== SOAL 1: INPUT DATA KENDARAAN =====
    int jumlah;
    cout << "Berapa data kendaraan yang ingin dimasukkan: ";
    cin >> jumlah;
    cout << endl;

    for (int i = 0; i < jumlah; i++) {
        infotype x;
        cout << "masukkan nomor polisi: ";
        cin >> x.nopol;
        cout << "masukkan warna kendaraan: ";
        cin >> x.warna;
        cout << "masukkan tahun kendaraan: ";
        cin >> x.thnBuat;

        if (findElm(L, x) != nullptr) {
            cout << "nomor polisi sudah terdaftar" << endl;
        } else {
            insertLast(L, alokasi(x));
        }
        cout << endl;
    }

    cout << "DATA LIST 1" << endl << endl;
    printInfo(L);
    cout << endl;

    // ===== SOAL 2: CARI ELEMEN =====
    infotype cari;
    cout << "Masukkan Nomor Polisi yang dicari : ";
    cin >> cari.nopol;
    cout << endl;

    address P = findElm(L, cari);
    if (P != nullptr) {
        cout << "Nomor Polisi : " << P->info.nopol << endl;
        cout << "Warna        : " << P->info.warna << endl;
        cout << "Tahun        : " << P->info.thnBuat << endl;
    } else {
        cout << "Data tidak ditemukan." << endl;
    }
    cout << endl;

    // ===== SOAL 3: HAPUS ELEMEN =====
    infotype hapus;
    cout << "Masukkan Nomor Polisi yang akan dihapus : ";
    cin >> hapus.nopol;

    address Q = findElm(L, hapus);
    if (Q == nullptr) {
        cout << "Data dengan nomor polisi " << hapus.nopol << " tidak ditemukan." << endl;
    } else {
        address D;
        if (Q == L.First) {
            deleteFirst(L, D);
        } else if (Q == L.Last) {
            deleteLast(L, D);
        } else {
            deleteAfter(Q->prev, D);
        }
        dealokasi(D);
        cout << "Data dengan nomor polisi " << hapus.nopol << " berhasil dihapus." << endl;
    }
    cout << endl << "DATA LIST 1" << endl << endl;
    printInfo(L);

    return 0;
}
