#include <iostream>
#include <Windows.h>
#include "Vector3D.h"

using namespace std;

void ShowMenu() {
    cout << "\n--- МЕНЮ ---\n";
    cout << "1. Ввести вектори A і B\n";
    cout << "2. Вивести координати векторів A і B\n";
    cout << "3. Додавання векторів (A + B)\n";
    cout << "4. Віднімання векторів (A - B)\n";
    cout << "5. Скалярний добуток (A * B)\n";
    cout << "6. Довжина векторів A і B\n";
    cout << "7. Косинус кута між векторами A і B\n";
    cout << "0. Вихід\n";
    cout << "Оберіть опцію: ";
}

int main() {
    // Встановлення кодування для коректного відображення кирилиці у Visual Studio
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Vector3D A, B;

    // Ініціалізація за умовчанням
    A.Init(0, 0, 0, 1, 0, 0);
    B.Init(0, 0, 0, 0, 1, 0);

    int choice;
    do {
        ShowMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "\n=== Вектор A ===\n";
            A.Read();
            cout << "\n=== Вектор B ===\n";
            B.Read();
            break;
        case 2:
            cout << "\nВектор A: "; A.Display();
            cout << "Вектор B: "; B.Display();
            break;
        case 3: {
            Vector3D sum = A.Add(B);
            cout << "\nРезультат додавання (новий вектор): ";
            sum.Display();
            break;
        }
        case 4: {
            Vector3D diff = A.Sub(B);
            cout << "\nРезультат віднімання (новий вектор): ";
            diff.Display();
            break;
        }
        case 5:
            cout << "\nСкалярний добуток векторів: " << A.DotProduct(B) << endl;
            break;
        case 6:
            cout << "\nДовжина вектора A: " << A.Length() << endl;
            cout << "Довжина вектора B: " << B.Length() << endl;
            break;
        case 7:
            cout << "\nКосинус кута між векторами A і B: " << A.Cosine(B) << endl;
            break;
        case 0:
            cout << "Завершення роботи програми.\n";
            break;
        default:
            cout << "Невірна опція. Будь ласка, спробуйте ще раз.\n";
        }
    } while (choice != 0);

    return 0;
}