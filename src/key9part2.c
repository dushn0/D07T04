#include <stdio.h>

#define LEN 100

void sum(const int* buff1, int len1, const int* buff2, int len2, int* result, int* result_length);
void sub(const int* buff1, int len1, const int* buff2, int len2, int* result, int* result_length);
int input(int* nums, int* k);

/*
    Беззнаковая целочисленная длинная арифметика
    с использованием массивов.
    Ввод:
     * 2 длинных числа в виде массивов до 100 элементов.
     * В один элемент массива нельзя вводить число > 9.
    Вывод:
     * Результат сложения и разности чисел-массивов.
    Пример:
     * 1 9 4 4 6 7 4 4 0 7 3 7 0 9 5 5 1 6 1
       2 9

       1 9 4 4 6 7 4 4 0 7 3 7 0 9 5 5 1 9 0
       1 9 4 4 6 7 4 4 0 7 3 7 0 9 5 5 1 3 2
*/
int main() {
    int num1[LEN], num2[LEN], n, m, sum_res[LEN], sum_n, sub_res[LEN], sub_n;
    if (input(num1, &n) == -1) {
        printf("n/a");
        return -1;
    }
    if (input(num2, &m) == -1) {
        printf("n/a");
        return -1;
    }
    sum(num1, n, num2, m, sum_res, &sum_n);
    sub(num1, n, num2, m, sub_res, &sub_n);
    if (sum_n > LEN) {
        printf("n/a");
    } else {
        for (int i = sum_n - 1; i >= 0; i--) {
            printf("%d", sum_res[i]);
            if (i != 0) {
                printf(" ");
            }
        }
    }
    printf("\n");
    if (sub_n == -1) {
        printf("n/a");
    } else {
        for (int i = sub_n - 1; i >= 0; i--) {
            printf("%d", sub_res[i]);
            if (i != 0) {
                printf(" ");
            }
        }
    }
    return 0;
}

int input(int* nums, int* k) {
    int i = 0;
    char ls;
    while ((scanf("%1d%c", &nums[i], &ls) == 2) && (ls != '\n')) {
        if ((nums[i] < 0) || (ls != ' ')) {
            return -1;
        }
        i++;
        if (i >= LEN) return -1;
    }
    if (ls != '\n') return -1;
    *k = i + 1;
    return 0;
}

void sum(const int* buff1, int len1, const int* buff2, int len2, int* result, int* result_length) {
    int extra = 0, i = 0;
    *result_length = 1;
    while ((len1 > 0) || (len2 > 0)) {
        if (len1 == 0) {
            result[i] = buff2[len2 - 1] + extra;
            len2--;
        } else if (len2 == 0) {
            result[i] = buff1[len1 - 1] + extra;
            len1--;
        } else {
            result[i] = buff1[len1 - 1] + buff2[len2 - 1] + extra;
            len1--;
            len2--;
        }
        extra = 0;
        if (result[i] > 9) {
            result[i] -= 10;
            extra = 1;
        }
        if (result[i] != 0) {
            *result_length = i + 1;
        }
        i++;
    }
    if (extra == 1) {
        result[i] = 1;
        *result_length = i + 1;
    }
}

void sub(const int* buff1, int len1, const int* buff2, int len2, int* result, int* result_length) {
    int extra = 0, i = 0;
    *result_length = 1;
    while ((len1 > 0) || (len2 > 0)) {
        if (len2 == 0) {
            result[i] = buff1[len1 - 1] - extra;
            len1--;
        } else if (len1 > 0) {
            result[i] = buff1[len1 - 1] - buff2[len2 - 1] - extra;
            len1--;
            len2--;
        } else {
            result[i] = 0 - buff2[len2 - 1] - extra;
            len2--;
        }
        extra = 0;
        if (result[i] < 0) {
            result[i] += 10;
            extra = 1;
        }
        if (result[i] > 0) {
            *result_length = i + 1;
        }
        i++;
    }
    if (extra == 1) {
        *result_length = -1;
    }
}