#include <stdio.h>
#define NMAX 10

int input(int* a, int* n);
void output(int* a, int n);
int max(int* a, int n);
int min(int* a, int n);
double mean(int* a, int n);
double variance(int* a, int n);

void output_result(int max_v, int min_v, double mean_v, double variance_v);

int main() {
    int n, data[NMAX];
    input(data, &n);
    if (n < 0) {
        printf("n/a");
        return -1;
    }
    output(data, n);
    output_result(max(data, n), min(data, n), mean(data, n), variance(data, n));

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
    printf("\n");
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

double mean(int* a, int n) {
    int sum = 0;
    for (int* p = a; p - a < n; p++) {
        sum += *p;
    }
    return sum / (double)n;
}

double variance(int* a, int n) {
    int sum = 0;
    double mid = mean(a, n);
    for (int* p = a; p - a < n; p++) {
        sum += (*p - mid) * (*p - mid);
    }
    return sum / (double)n;
}

void output_result(int max_v, int min_v, double mean_v, double variance_v) {
    printf("%d %d %.6f %.6f", max_v, min_v, mean_v, variance_v);
}