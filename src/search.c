#include <stdio.h>
#define NMAX 30
/*
    Search module for the desired value from data array.

    Returned value must be:
        - "even"
        - ">= mean"
        - "<= mean + 3 * sqrt(variance)"
        - "!= 0"

        OR

        0
*/

int input(int* a, int* n);
int max(int* a, int n);
int min(int* a, int n);
double mean(int* a, int n);
double variance(int* a, int n);
int search(int* a, int n);
int is_true(int num, double mid, double var);

int main() {
    int n, data[NMAX], result;
    input(data, &n);
    if ((n < 0) || (n > NMAX)) {
        printf("n/a");
        return -1;
    }
    result = search(data, n);
    printf("%d", result);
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

int max(int* a, int n) {
    int maximum = *a;
    for (int* p = a; p - a < n; p++) {
        if (*p > maximum) {
            maximum = *p;
        }
    }
    return maximum;
}

int min(int* a, int n) {
    int minimum = *a;
    for (int* p = a; p - a < n; p++) {
        if (*p < minimum) {
            minimum = *p;
        }
    }
    return minimum;
}

double mean(int* a, int n) { return (min(a, n) + max(a, n)) / 2.0; }

double variance(int* a, int n) {
    int sum = 0;
    double mid = mean(a, n);
    for (int* p = a; p - a < n; p++) {
        sum += (*p - mid) * (*p - mid);
    }
    return sum / (double)n;
}

int search(int* a, int n) {
    int* p = a;
    while ((p - a < n) && (is_true(*p, mean(a, n), variance(a, n)) != 1)) {
        p++;
    }
    if (p - a == n) return 0;
    return *p;
}

int is_true(int num, double mid, double var) {
    int result = ((num >= mid) && ((num - mid) * (num - mid) <= 9 * var) && (num % 2 == 0) && (num != 0));
    return result;
}
