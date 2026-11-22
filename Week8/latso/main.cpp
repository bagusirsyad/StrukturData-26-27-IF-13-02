#include "queue.h"

int main() {
    cout << "Hello World" << endl;

    // ===== Soal 1: Alternatif 1 =====
    cout << "\n=== Soal 1 (Alternatif 1) ===" << endl;
    Queue Q;
    createQueue(Q);
    cout << "----------------------" << endl;
    cout << " H - T \t| Queue info" << endl;
    cout << "----------------------" << endl;
    printInfo(Q);
    enqueue1(Q, 5); printInfo(Q);
    enqueue1(Q, 2); printInfo(Q);
    enqueue1(Q, 7); printInfo(Q);
    dequeue1(Q);    printInfo(Q);
    enqueue1(Q, 4); printInfo(Q);
    dequeue1(Q);    printInfo(Q);
    dequeue1(Q);    printInfo(Q);

    // ===== Soal 2: Alternatif 2 =====
    cout << "\n=== Soal 2 (Alternatif 2) ===" << endl;
    createQueue(Q);
    cout << "----------------------" << endl;
    cout << " H - T \t| Queue info" << endl;
    cout << "----------------------" << endl;
    printInfo(Q);
    enqueue2(Q, 5); printInfo(Q);
    enqueue2(Q, 2); printInfo(Q);
    enqueue2(Q, 7); printInfo(Q);
    dequeue2(Q);    printInfo(Q);
    enqueue2(Q, 4); printInfo(Q);
    dequeue2(Q);    printInfo(Q);
    dequeue2(Q);    printInfo(Q);

    // ===== Soal 3: Alternatif 3 =====
    cout << "\n=== Soal 3 (Alternatif 3) ===" << endl;
    createQueue(Q);
    cout << "----------------------" << endl;
    cout << " H - T \t| Queue info" << endl;
    cout << "----------------------" << endl;
    printInfo(Q);
    enqueue3(Q, 5); printInfo(Q);
    enqueue3(Q, 2); printInfo(Q);
    enqueue3(Q, 7); printInfo(Q);
    dequeue3(Q);    printInfo(Q);
    enqueue3(Q, 4); printInfo(Q);
    dequeue3(Q);    printInfo(Q);
    dequeue3(Q);    printInfo(Q);
    // tambahan untuk memperlihatkan tail berputar ke indeks 0
    enqueue3(Q, 1); printInfo(Q);
    enqueue3(Q, 8); printInfo(Q);

    return 0;
}