// Командный проект. Группа ПИ-63.
// Команда: Шевченко (в. 28), Бедарев (в. 1), Гордеев (в. 7, техлид).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "shevchenko.h"
#include "gordeev.h"
#include "bedarev.h"
#include <locale.h>
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main() {
	setlocale(LC_ALL, "rus");

	int choice;
	double a, b;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";
		// === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
		cout << "1. Площадь прямоугольника (Вариант 1)\n";
		cout << "2. Периметр прямоугольника (Вариант 1)\n";
		cout << "3. Диагональ прямоугольника (Вариант 1)\n";
		cout << "4. Давление (по силе и площади) (Вариант 28)\n";
		cout << "5. Гидростатическое давление (Вариант 28)\n";
		cout << "6. Гипотенуза прямоугольного треугольника (Вариант 7)\n";
		cout << "7. Площадь прямоугольного треугольника (Вариант 7)\n";
		// === КОНЕЦ БЛОКА МЕНЮ ===
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
			// === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
			case 4: {
				double F, S;
				cout << "Введите силу F (Н) и площадь S (м^2): ";
				cin >> F >> S;
				if (S > 0) cout << "Давление P = " << pressure(F, S) << " Па\n";
				else pressure(F, S);
				break;
			}
			case 5: {
				double rho, h;
				cout << "Введите плотность жидкости rho (кг/м^3) и глубину h (м): ";
				cin >> rho >> h;
				if (rho >= 0 && h >= 0) cout << "Гидростатическое давление P = " << hydrostaticPressure(rho, h) << " Па\n";
				else hydrostaticPressure(rho, h);
				break;
			}
			case 6:
				cout << "Введите катеты a и b: ";
				cin >> a >> b;
				cout << "Гипотенуза = " << hypotenuse(a, b) << "\n";
				break;
			case 7:
				cout << "Введите катеты a и b: ";
				cin >> a >> b;
				cout << "Площадь = " << rightTriangleArea(a, b) << "\n";
				break;
			case 1:
				cout << "Введите стороны a и b: ";
				cin >> a >> b;
				cout << "Площадь = " << rectangleArea(a, b) << "\n";
				break;
			case 2:
				cout << "Введите стороны a и b: ";
				cin >> a >> b;
				cout << "Периметр = " << rectanglePerimeter(a, b) << "\n";
				break;
			case 3:
				cout << "Введите стороны a и b: ";
				cin >> a >> b;
				cout << "Диагональ = " << rectangleDiagonal(a, b) << "\n";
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
