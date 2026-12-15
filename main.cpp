// Командный проект. Группа ПИ-64.
// Команда: Рыбалкин (в. 20), Ковылин (в. 8, техлид).
#include <iostream>
#include "rybalkin.h"

using namespace std;

int main() {
	int choice;
	do {
		cout << "\n=== Командный проект: сборник расчётов ===\n";
		// 1,2 пункт - Ковылин
		cout << "3. Объём пирамиды с квадратным основанием\n";
		cout << "4. Апофема пирамиды с квадратным основанием\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
			// case 1,2 - Ковылин
		case 3: {
			double a, h;
			cout << "Введите сторону основания a и высоту h: ";
			cin >> a >> h;
			if (a <= 0 || h <= 0) {
				cout << "Ошибка: сторона и высота должны быть больше нуля.\n";
			} else {
				cout << "Объём пирамиды = " << pyramidVolume(a, h) << "\n";
			}
			break;
		}
		case 4: {
			double a, h;
			cout << "Введите сторону основания a и высоту h: ";
			cin >> a >> h;
			if (a <= 0 || h <= 0) {
				cout << "Ошибка: сторона и высота должны быть больше нуля.\n";
			} else {
				cout << "Апофема пирамиды = " << pyramidApothem(a, h) << "\n";
			}
			break;
		}
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}
