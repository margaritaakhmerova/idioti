#include <iostream>
#include <windows.h>
#include <clocale>

#include "gladkov.h"
#include "Andruschenko.h"
#include "akhmerova.h"

using namespace std;

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    setlocale(LC_ALL, ".UTF-8");

    int choice;
    double rub, amount, rate;
    double a, b, c, h;

    do {
        cout << "\n=== Командный проект: сборник расчетов ===\n";

        // === БЛОК МЕНЮ ===
        cout << "1. Рубли -> иностранная валюта\n";
        cout << "2. Иностранная валюта -> рубли\n";
        cout << "3. Площадь треугольника (основание и высота)\n";
        cout << "4. Периметр треугольника\n";
        cout << "5. Площадь треугольника (формула Герона)\n";
        cout << "6. Периметр треугольника (вариант 5)\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===

        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {

            // === БЛОК ОБРАБОТКИ ===

        case 1:
            cout << "Введите сумму в рублях: ";
            cin >> rub;
            cout << "Введите курс: ";
            cin >> rate;

            if (rate > 0) {
                cout << "Результат: "
                    << toForeign(rub, rate) << "\n";
            }
            else {
                cout << "Ошибка: курс должен быть больше нуля.\n";
            }
            break;

        case 2:
            cout << "Введите сумму в иностранной валюте: ";
            cin >> amount;
            cout << "Введите курс: ";
            cin >> rate;

            if (rate > 0) {
                cout << "Результат: "
                    << toRub(amount, rate) << " руб.\n";
            }
            else {
                cout << "Ошибка: курс должен быть больше нуля.\n";
            }
            break;

        case 3:
            cout << "Введите основание и высоту: ";
            cin >> a >> h;

            if (a <= 0 || h <= 0) {
                cout << "Ошибка: значения должны быть положительными.\n";
                break;
            }

            cout << "Площадь = " << triangleArea(a, h) << "\n";
            break;

        case 4:
            cout << "Введите три стороны: ";
            cin >> a >> b >> c;

            if (a <= 0 || b <= 0 || c <= 0 ||
                a + b <= c || a + c <= b || b + c <= a) {
                cout << "Ошибка: стороны не образуют треугольник.\n";
                break;
            }

            cout << "Периметр = "
                << trianglePerimeter(a, b, c) << "\n";
            break;

        case 5: {
            cout << "Введите три стороны: ";
            cin >> a >> b >> c;

            double s = akhmerova::heronArea(a, b, c);

            if (s < 0) {
                cout << "Ошибка: треугольник с такими сторонами не существует.\n";
            }
            else {
                cout << "Площадь = " << s << "\n";
            }
            break;
        }

        case 6:
            cout << "Введите три стороны: ";
            cin >> a >> b >> c;

            if (a <= 0 || b <= 0 || c <= 0) {
                cout << "Ошибка: стороны должны быть положительными.\n";
                break;
            }

            cout << "Периметр = "
                << akhmerova::trianglePerimeter(a, b, c) << "\n";
            break;

            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===

        case 0:
            cout << "Работа завершена.\n";
            break;

        default:
            cout << "Такого пункта нет.\n";
        }

    } while (choice != 0);

    return 0;
}