#include "stack.h"

void createStack(Stack &S) {
    S.top = 0;
}

void push(Stack &S, infotype x) {
    if (S.top < 20) {
        S.info[S.top] = x;
        S.top++;
    }
}

infotype pop(Stack &S) {
    if (S.top > 0) {
        S.top--;
        return S.info[S.top];
    }
    return -1;
}

void printInfo(Stack S) {
    cout << "[TOP] ";
    for (int i = S.top - 1; i >= 0; i--) {
        cout << S.info[i] << " ";
    }
    cout << endl;
}

void balikStack(Stack &S) {
    for (int i = 0; i < S.top / 2; i++) {
        infotype temp = S.info[i];
        S.info[i] = S.info[S.top - 1 - i];
        S.info[S.top - 1 - i] = temp;
    }
}

void pushAscending(Stack &S, infotype x) {
    Stack bantu;
    createStack(bantu);

    // pindahkan elemen yang lebih besar dari x ke stack bantu
    while (S.top > 0 && S.info[S.top - 1] > x) {
        push(bantu, pop(S));
    }

    push(S, x);

    // kembalikan elemen dari stack bantu
    while (bantu.top > 0) {
        push(S, pop(bantu));
    }
}

void getInputStream(Stack &S) {
    char c = cin.get();
    while (c != '\n') {
        push(S, c - '0');
        c = cin.get();
    }
}