#include "Calculator.h"
#include <iostream>

using namespace std;

int main() {
    // 1. Демонстрація створення та роботи з одним об'єктом
    cout << "=== ТЕСТУВАННЯ ОДИНОЧНОГО ОБ'ЄКТА ===" << endl;
    Calculator calc;
    calc.Read();   // Введення даних з клавіатури
    calc.Display(); // Виведення на екран

    // Демонстрація арифметичних операцій
    cout << "\nРезультати обчислень:" << endl;
    cout << "Додавання: " << calc.Add().toString() << endl;
    cout << "Віднімання: " << calc.Sub().toString() << endl;
    cout << "Множення: " << calc.Mul().toString() << endl;

    // Демонстрація порівняння
    if (calc.IsEqual()) cout << "Операнди рівні" << endl;
    else if (calc.IsGreater()) cout << "Перший операнд більший за другий" << endl;
    else if (calc.IsLess()) cout << "Перший операнд менший за другий" << endl;


    // 2. Демонстрація роботи з масивом об'єктів
    cout << "\n\n=== ТЕСТУВАННЯ МАСИВУ ОБ'ЄКТІВ ===" << endl;
    Calculator calcArray[2]; // Створення масиву з 2 об'єктів

    for (int i = 0; i < 2; ++i) {
        cout << "\n--- Налаштування Калькулятора " << i + 1 << " ---" << endl;
        calcArray[i].Read();
    }

    cout << "\nРезультати з масиву:" << endl;
    for (int i = 0; i < 2; ++i) {
        cout << "Калькулятор " << i + 1 << ": " << calcArray[i].toString()
             << " => Сума: " << calcArray[i].Add().toString() << endl;
    }

    return 0;
}