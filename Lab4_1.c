#include <stdio.h>
#include <stdlib.h>

// Прототипи функцій заповнення та виведення масивів
void fill_int_array(unsigned int *A, unsigned int Size);
void fill_float_array(float *B, unsigned int Size);
void print_int_array(const unsigned int *A, unsigned int Size);
void print_float_array(const float *B, unsigned int Size);

// Прототипи функцій для обчислень (пункти 2, 3, 4)
double mean_value(const unsigned int *A, unsigned int Size);
unsigned int find_min(const unsigned int *A, unsigned int Size);
float find_max(const float *B, unsigned int Size);

int main() {
    unsigned int Size;

    printf("Vvedit rozmir masyviv (Size): ");
    if (scanf("%u", &Size) != 1 || Size == 0) {
        printf("Pomylka: rozmir masyvu maye buty dodatnim tsilym chyslom.\n");
        return 1;
    }

    // Виділення динамічної пам'яті для масивів A та B
    unsigned int *A = (unsigned int *)malloc(Size * sizeof(unsigned int));
    float *B = (float *)malloc(Size * sizeof(float));

    // Перевірка успішності виділення пам'яті
    if (A == NULL || B == NULL) {
        printf("Pomylka vydilennya dynamichnoyi pamyati!\n");
        free(A);
        free(B);
        return 1;
    }

    // Заповнення масивів за формулами (пункти 5 та 6)
    fill_int_array(A, Size);
    fill_float_array(B, Size);

    // Виведення згенерованих масивів для перевірки
    printf("\nMasyv A: ");
    print_int_array(A, Size);

    printf("Masyv B: ");
    print_float_array(B, Size);

    // 2: Розрахунок середнього значення масиву A
    double average_value;
    average_value = mean_value(A, Size);
    printf("\nSerednye znachennya elementiv masyvu A (average_value): %.2lf\n", average_value);

    // 3: Пошук мінімального значення в масиві A
    unsigned int min_value;
    min_value = find_min(A, Size);
    printf("Minimalne znachennya v masyvi A (min_value): %u\n", min_value);

    // 4: Пошук максимального значення в масиві B
    float max_value;
    max_value = find_max(B, Size);
    printf("Maksymalne znachennya v masyvi B (max_value): %.2f\n", max_value);

    // Звільнення динамічної пам'яті
    free(A);
    free(B);

    return 0;
}

//  6: Заповнення цілочисельного масиву за формулою
void fill_int_array(unsigned int *A, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        A[j] = Size - (j + 1);
    }
}

// 5: Заповнення дробового масиву за формулою
void fill_float_array(float *B, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        B[j] = 5.0f * j + 5.0f;
    }
}

// Допоміжна функція для виведення масиву A
void print_int_array(const unsigned int *A, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        printf("%u ", A[j]);
    }
    printf("\n");
}

// Допоміжна функція для виведення масиву B
void print_float_array(const float *B, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        printf("%.1f ", B[j]);
    }
    printf("\n");
}

// 2: Функція пошуку середнього значення
double mean_value(const unsigned int *A, unsigned int Size) {
    unsigned long long sum = 0; // Використовуємо більший тип, щоб уникнути переповнення
    for (unsigned int j = 0; j < Size; j++) {
        sum += A[j];
    }
    return (double)sum / Size; // Явне приведення типу для точного ділення
}

// 3: Функція пошуку мінімального елемента
unsigned int find_min(const unsigned int *A, unsigned int Size) {
    unsigned int min = A[0];
    for (unsigned int j = 1; j < Size; j++) {
        if (A[j] < min) {
            min = A[j];
        }
    }
    return min;
}

// 4: Функція пошуку максимального елемента
float find_max(const float *B, unsigned int Size) {
    float max = B[0];
    for (unsigned int j = 1; j < Size; j++) {
        if (B[j] > max) {
            max = B[j];
        }
    }
    return max;
}
