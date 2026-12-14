#include <stdio.h>
#define N 10
int main() {
    float A[N];
    float B[N];
    float temp;

    printf("Введите %d вещественных чисел:\n", N);
    for (int i = 0; i < N; i++) {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
        B[i] = temp;
    }

    for (int i = 1; i < N; i += 2) {
        B[i] += 1.0f;
    }

    printf("\n%-10s %-20s %-20s\n", "Индекс", "Исходное значение", "Новое значение");
    printf("----------------------------------------------------\n");
    for (int i = 0; i < N; i++) {
        printf("%-10d %-20.2f %-20.2f\n", i + 1, A[i], B[i]);
    }

    return 0;
}
