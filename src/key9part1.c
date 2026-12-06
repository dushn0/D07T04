/*------------------------------------
        Здравствуй, человек!
        Чтобы получить ключ,
        поработай с комментариями.
-------------------------------------*/

#include <stdio.h>
#define NMAX 10

int input(int* buffer, int* length);
void output(const int* buffer, int length);
int sum_numbers(int* buffer, int length);
int find_numbers(const int* buffer, int length, int number, int* numbers);

/*------------------------------------
        Функция получает массив данных
        через stdin.
        Выдает в stdout особую сумму
        и сформированный массив
        специальных элементов
        (выбранных с помощью найденной суммы):
        это и будет частью ключа.
-------------------------------------*/
int main() {
    int n, data[NMAX], result[NMAX];
    input(data, &n);
    if ((n < 0) || (n > NMAX)) {
        printf("n/a");
        return -1;
    }
    int num_sum = sum_numbers(data, n);
    int m = find_numbers(data, n, num_sum, result);
    printf("%d\n", num_sum);
    output(result, m);
}

/*------------------------------------
        Функция должна находить
        сумму четных элементов
        с 0-й позиции.
-------------------------------------*/
int sum_numbers(int* buffer, int length) {
    int sum = 0;

    for (int i = 0; i < length; i++) {
        if (buffer[i] % 2 == 0) {
            sum = sum + buffer[i];
        }
    }

    return sum;
}

/*------------------------------------
        Функция должна находить
        все элементы, на которые нацело
        делится переданное число, и
        записывать их в выходной массив.
-------------------------------------*/
int find_numbers(const int* buffer, int length, int number, int* numbers) {
    int j = 0;
    for (int i = 0; i < length; i++) {
        if ((buffer[i] != 0) && (number % buffer[i] == 0)) {
            numbers[j] = buffer[i];
            j++;
        }
    }
    return j;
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

void output(const int* buffer, int length) {
    for (int* p = buffer; p - buffer < length; p++) {
        printf("%d", *p);
        if (p - buffer != length - 1) {
            printf(" ");
        }
    }
    printf("\n");
}