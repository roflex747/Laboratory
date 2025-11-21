#include <iostream>
#include <fstream>
using namespace std;

// Перевірка, що користувач коректно вводить числа
void validateInput() {
    if (cin.fail()) {
        throw "Помилка: введено не число!";
    }
}

// Введення параметрів
void inputParams(double& a, double& b, double& h, int& n) {
    double checkN;

    cout << "a = ";
    cin >> a;
    validateInput();

    cout << "b = ";
    cin >> b;
    validateInput();

    cout << "h = ";
    cin >> h;
    validateInput();

    cout << "n = ";
    cin >> checkN;
    validateInput();

    if (checkN != int(checkN)) {
        throw "Помилка: n повинно бути цілим!";
    }
    n = int(checkN);
}

// Перевірка значень параметрів
void validateParams(double a, double b, double h, int n) {
    if (a > b) throw "Помилка: a > b";
    if (h <= 0) throw "Помилка: h <= 0";
    if (n < 1) throw "Помилка: n < 1";
}

// Обчислення y в залежності від x
double calculateY(double x, int n) {
    double y = 0;

    if (x < 0) {
        if (n < 1) throw "Помилка: n < 1";
        for (int i = 0; i <= n; i++) {
            double prod = 1;
            for (int j = i; j <= n - 1; j++) {
                prod *= (i - x * j);
            }
            y += prod;
        }
    }
    else {
        if (n < 1) throw "Помилка: n < 1";
        for (int i = 1; i <= n - 2; i++) {
            y += (i - x) * (i - x);
        }
    }

    return y;
}

// Питання: чи зберігати результат у файл
bool askToSave() {
    char answer;
    cout << "Записати результати у файл? (y/n): ";
    cin >> answer;
    validateInput();
    return (answer == 'y' || answer == 'Y');
}

// Запис результатів у файл
void saveResultToFile(double a, double b, double h, int n) {
    ofstream fout("results.txt");
    if (!fout.is_open()) throw "Помилка відкриття файлу!";

    for (double x = a; x <= b; x += h) {
        double y = calculateY(x, n);
        fout << "x = " << x << "   y = " << y << endl;
    }

    fout.close();
    cout << "Дані успішно записано в results.txt" << endl;
}

int main() {
    double a, b, h;
    int n;

    try {
        inputParams(a, b, h, n);
        validateParams(a, b, h, n);
        bool shouldSave = askToSave();

        for (double x = a; x <= b; x += h) {
            double y = calculateY(x, n);
            cout << "x = " << x << "   y = " << y << endl;
        }

        if (shouldSave) {
            saveResultToFile(a, b, h, n);
        }

    }
    catch (const char* error) {
        cerr << error << endl;
        return 1;
    }

    return 0;
}
