#include <iostream>
#include <iomanip> // Потрібно для форматування виводу (щоб бачити більше знаків після коми)

int main() {
    // Встановлюємо українську локаль для коректного виводу
    setlocale(LC_ALL, "ukr");

    int N;
    std::cout << "Введіть початкове значення N (ціле число): ";
    std::cin >> N;

    // Перевірка, чи є сенс виконувати обчислення
    if (N > 19) {
        std::cout << "N не може бути більшим за 19 для цього завдання." << std::endl;
        std::cout << "Результат для всіх циклів буде 1 (початкове значення добутку)." << std::endl;
    }

    std::cout << std::endl; // Порожній рядок для кращої читабельності

    // --- 1. Обчислення за допомогою циклу while ---
    double P1 = 1.0; // Початкове значення для добутку завжди 1
    int k = N;
    while (k <= 19) {
        P1 *= ((double)(k - N) / (k + N)) + 1;
        k++;
    }
    std::cout << "1. Результат (цикл while):    " << std::fixed << std::setprecision(12) << P1 << std::endl;

    // --- 2. Обчислення за допомогою циклу do-while ---
    double P2 = 1.0;
    k = N;
    // Потрібна перевірка, бо do-while виконається хоча б раз, навіть якщо N > 19
    if (N <= 19) {
        do {
            P2 *= ((double)(k - N) / (k + N)) + 1;
            k++;
        } while (k <= 19);
    }
    std::cout << "2. Результат (цикл do-while): " << std::fixed << std::setprecision(12) << P2 << std::endl;

    // --- 3. Обчислення за допомогою циклу for (ітератор зростає) ---
    double P3 = 1.0;
    for (k = N; k <= 19; k++) {
        P3 *= ((double)(k - N) / (k + N)) + 1;
    }
    std::cout << "3. Результат (цикл for, k++):   " << std::fixed << std::setprecision(12) << P3 << std::endl;

    // --- 4. Обчислення за допомогою циклу for (ітератор спадає) ---
    double P4 = 1.0;
    for (k = 19; k >= N; k--) {
        P4 *= ((double)(k - N) / (k + N)) + 1;
    }
    std::cout << "4. Результат (цикл for, k--):   " << std::fixed << std::setprecision(12) << P4 << std::endl;

    return 0;
}