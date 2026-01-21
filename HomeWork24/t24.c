#include <stdio.h>
#include <locale.h>
#define MAX 100

int main() {
    setlocale(LC_ALL, "RUS");

    int stack[MAX];
    int top = -1;
    int n;

    printf("Количество чисел: ");
    scanf("%d", &n);

    printf("Введите числа:\n");
    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        stack[++top] = x;
    }

    int half = n / 2;
    int temp[MAX];
    int new_top = -1;

    // Копируем верхнюю половину
    for (int i = half; i < n; i++) {
        temp[++new_top] = stack[i];
    }
    // Копируем нижнюю половину
    for (int i = 0; i < half; i++) {
        temp[++new_top] = stack[i];
    }

    // Копируем обратно
    for (int i = 0; i <= new_top; i++) {
        stack[i] = temp[i];
    }
    top = new_top;

    printf("Результат (снизу вверх): ");
    for (int i = 0; i <= top; i++) {
        printf("%d ", stack[i]);
    }
    printf("\n");

    return 0;
}