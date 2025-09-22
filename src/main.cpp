#include <iostream>
#include "../include/gcd.h"

int main() {
    std::cout << "Вычисление НОД двух чисел" << std::endl;
    int a, b;

    std::cout << "Введите первое число: ";
    while (!(std::cin >> a)) {
        std::cout << "Ошибка! Введите целое число:";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    std::cout << "Введите второе число: ";
    while (!(std::cin >> b)) {
        std::cout << "Ошибка! Введите целое число:";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    int result = gcd(a, b);
    std::cout << "НОД чисел " << a << " и " << b << " равен: " << result << std::endl;
    return 0;
}