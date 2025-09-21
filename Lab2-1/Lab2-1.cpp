#include <iostream>
#include <cmath>
#include <windows.h> // для керування кодуванням у Windows

int main() {
    // Встановлення UTF-8 для Windows-консолі
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    double x, y;

    std::cout << "Обчислення функції U(x):\n";
    std::cout << " y(x) = { 2e^x,        якщо x < 0\n";
    std::cout << "        { 3·sin(x),    якщо 0 ≤ x < 1\n";
    std::cout << "        { 5·ln(x),     якщо x ≥ 1\n\n";

    std::cout << "Введіть значення x: ";
    if (!(std::cin >> x)) {
        std::cerr << "Помилка: некоректне введення!\n";
        return 1;
    }

    if (x < 0) {
        y = 2 * std::exp(x);
    }
    else if (x >= 0 && x < 1) {
        y = 3 * std::sin(x);
    }
    else { // x ≥ 1
        y = 5 * std::log(x);
    }

    std::cout << "Результат: y(" << x << ") = " << y << std::endl;

    return 0;
}
