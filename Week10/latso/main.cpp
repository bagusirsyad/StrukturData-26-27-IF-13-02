#include "bstree.h"

int main() {
    cout << "Hello World" << endl;

    // ===== Soal 1 =====
    cout << "\n=== Soal 1 ===" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);
    printInorder(root);
    cout << endl;

    // ===== Soal 2 (memakai tree yang sama dengan Soal 1) =====
    cout << "\n=== Soal 2 ===" << endl;
    printInorder(root);
    cout << "\n";
    cout << "kedalaman   : " << hitungKedalaman(root, 0) << endl;
    cout << "jumlah node : " << hitungJumlahNode(root) << endl;
    cout << "total       : " << hitungTotalInfo(root, 0) << endl;

    // ===== Soal 3 (tree Gambar 10-18) =====
    cout << "\n=== Soal 3 ===" << endl;
    address root2 = Nil;
    insertNode(root2, 6);
    insertNode(root2, 4);
    insertNode(root2, 7);
    insertNode(root2, 2);
    insertNode(root2, 5);
    insertNode(root2, 1);
    insertNode(root2, 3);
    cout << "pre-order  : ";
    printPreorder(root2);
    cout << endl;
    cout << "post-order : ";
    printPostorder(root2);
    cout << endl;

    return 0;
}