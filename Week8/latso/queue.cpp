#include "queue.h"

const int NMAX = 5;

void createQueue(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue(Queue Q) {
    return Q.head == -1 && Q.tail == -1;
}

void printInfo(Queue Q) {
    cout << Q.head << " - " << Q.tail << " \t| ";
    if (isEmptyQueue(Q)) {
        cout << "empty queue" << endl;
        return;
    }
    int i = Q.head;
    while (true) {
        cout << Q.info[i] << " ";
        if (i == Q.tail) {
            break;
        }
        i = (i + 1) % NMAX;
    }
    cout << endl;
}

// ================= ALTERNATIF 1 =================
// head selalu di indeks 0, hanya tail yang bergerak

bool isFullQueue1(Queue Q) {
    return Q.tail == NMAX - 1;
}

void enqueue1(Queue &Q, infotype x) {
    if (isFullQueue1(Q)) {
        cout << "Queue penuh" << endl;
        return;
    }
    if (isEmptyQueue(Q)) {
        Q.head = 0;
        Q.tail = 0;
    } else {
        Q.tail++;
    }
    Q.info[Q.tail] = x;
}

infotype dequeue1(Queue &Q) {
    infotype x = Q.info[Q.head];
    // geser semua elemen satu langkah ke kiri
    for (int i = Q.head; i < Q.tail; i++) {
        Q.info[i] = Q.info[i + 1];
    }
    Q.tail--;
    if (Q.tail < 0) {
        Q.head = -1;
    }
    return x;
}

// ================= ALTERNATIF 2 =================
// head dan tail sama-sama bergerak

bool isFullQueue2(Queue Q) {
    return Q.head == 0 && Q.tail == NMAX - 1;
}

void enqueue2(Queue &Q, infotype x) {
    if (isFullQueue2(Q)) {
        cout << "Queue penuh" << endl;
        return;
    }
    if (isEmptyQueue(Q)) {
        Q.head = 0;
        Q.tail = 0;
    } else {
        if (Q.tail == NMAX - 1) {
            // tail di ujung tapi masih ada ruang kosong di kiri,
            // geser elemen ke indeks 0 terlebih dahulu
            int jumlah = Q.tail - Q.head + 1;
            for (int i = 0; i < jumlah; i++) {
                Q.info[i] = Q.info[Q.head + i];
            }
            Q.head = 0;
            Q.tail = jumlah - 1;
        }
        Q.tail++;
    }
    Q.info[Q.tail] = x;
}

infotype dequeue2(Queue &Q) {
    infotype x = Q.info[Q.head];
    if (Q.head == Q.tail) {
        Q.head = -1;
        Q.tail = -1;
    } else {
        Q.head++;
    }
    return x;
}

// ================= ALTERNATIF 3 =================
// head dan tail berputar (circular queue)

bool isFullQueue3(Queue Q) {
    return (Q.tail + 1) % NMAX == Q.head;
}

void enqueue3(Queue &Q, infotype x) {
    if (isFullQueue3(Q)) {
        cout << "Queue penuh" << endl;
        return;
    }
    if (isEmptyQueue(Q)) {
        Q.head = 0;
        Q.tail = 0;
    } else {
        Q.tail = (Q.tail + 1) % NMAX;
    }
    Q.info[Q.tail] = x;
}

infotype dequeue3(Queue &Q) {
    infotype x = Q.info[Q.head];
    if (Q.head == Q.tail) {
        Q.head = -1;
        Q.tail = -1;
    } else {
        Q.head = (Q.head + 1) % NMAX;
    }
    return x;
}