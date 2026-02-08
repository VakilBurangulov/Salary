#include <windows.h>
#include <iostream>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");



    int a;
    int b;
    int c;
    int minSalary;
    int maxSalary;

    std::cout << "Введите зарплату первого сотрудника: ";
    std::cin >> a;
    std::cout << "Введите зарплату второго сотрудника: ";
    std::cin >> b;
    std::cout << "Введите зарплату третьего сотрудника: ";
    std::cin >> c;


    // Определяем наибольшее
    if (a >= b) {
        if (a >= c) {
            maxSalary = a;
        }
        else {
            maxSalary = c;
        }
    }
    else {
        if (b >= c) {
            maxSalary = b;
        }
        else {
            maxSalary = c;
        }
    }

    // Определяем наименьшее
    if (a <= b) {
        if (a <= c) {
            minSalary = a;
        }
        else {
            minSalary = c;
        }
    }
    else {
        if (b <= c) {
            minSalary = b;
        }
        else {
           minSalary = c;
        }
    }


    int differnce = maxSalary - minSalary;
    int average = (a + b + c) / 3;

    std::cout << "-----Считаем-----\n";
    std::cout << "Самая высокая зарплата в отделе: " << maxSalary << "\n";
    std::cout << "Разница между самой высокой и самой низкой зарплатой в отделе: " << differnce << "\n";
    std::cout << "Средняя зарплата в отделе: " << average << "\n";
}