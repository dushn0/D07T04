#include <stdio.h>
#define NMAX 10

int input(int* a);
void output(int* a);
void sort(int* a);

int main() {
    int data[NMAX];
    if (input(data) == -1) {
        printf("n/a");
        return -1;
    }
    sort(data);
    output(data);

    return 0;
}

int input(int* a) {
    for (int* p = a; p - a < NMAX; p++) {
        if (scanf("%d", p) != 1) return -1;
    }
    if (getchar() != '\n') return -1;
    return 0;
}

void output(int* a) {
    for (int* p = a; p - a < NMAX; p++) {
        printf("%d", *p);
        if (p - a != NMAX - 1) {
            printf(" ");
        }
    }
}

void sort(int* a) {
    int i, j;
    for (i = 0; i < NMAX - 1; i++) {
        for (j = 0; j < NMAX - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}