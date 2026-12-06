#include <stdio.h>
#define NMAX 10

int input(int* buffer, int* length, int* c);
void output(int* buffer, int length);
void cycle_shift(int* arr1, int n, int c, int* result);

int main() {
    int n, c, data[NMAX], result[NMAX];
    input(data, &n, &c);
    if ((n < 0) || (n > NMAX)) {
        printf("n/a");
        return -1;
    }
    cycle_shift(data, n, c, result);
    output(result, n);
}

int input(int* a, int* n, int* c) {
    char ch;
    scanf("%d%c", n, &ch);
    if ((ch != '\n') || (*n < 0) || (*n > NMAX)) return *n = -1;
    for (int* p = a; p - a < *n; p++) {
        if (scanf("%d", p) != 1) return *n = -1;
    }
    if (getchar() != '\n') return *n = -1;
    if (scanf("%d", c) != 1) return *n = -1;
    return 0;
}

void output(int* buffer, int length) {
    for (int* p = buffer; p - buffer < length; p++) {
        printf("%d", *p);
        if (p - buffer != length - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

void cycle_shift(const int* arr1, int n, int c, int* result) {
    while (c < 0) {
        c += n;
    }
    for (int i = 0; i < n; i++) {
        result[i] = arr1[(i + c) % n];
    }
}