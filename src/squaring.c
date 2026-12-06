#include <stdio.h>
#define NMAX 10

int input(int* a, int* n);
void output(int* a, int n);
void squaring(int* a, int n);

int main() {
    int n, data[NMAX];
    input(data, &n);
    if (n < 0) {
        printf("n/a");
        return -1;
    }
    squaring(data, n);
    output(data, n);

    return 0;
}

int input(int* a, int* n) {
    char c;
    scanf("%d%c", n, &c);
    if ((c != '\n') || (*n < 0) || (*n > NMAX)) return *n = -1;
    for (int* p = a; p - a < *n; p++) {
        if (scanf("%d", p) != 1) return *n = -1;
    }
    if (getchar() != '\n') return *n = -1;
    return 0;
}

void output(int* a, int n) {
    for (int* p = a; p - a < n; p++) {
        printf("%d", *p);
        if (p - a != n - 1) {
            printf(" ");
        }
    }
}

void squaring(int* a, int n) {
    for (int* p = a; p - a < n; p++) {
        *p = *p * *p;
    }
}
