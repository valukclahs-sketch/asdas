#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool flagcheck(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {

    char repeatChoice;
    do {
        int n;
        cout << "\nВведите целое положительное число N: ";
        if (!(cin >> n)) {
            cout << "Ошибка: Введите корректное целое число!" << endl;
            cin.clear();
            repeatChoice = 'y';
            continue; 
        }
        if (n < 0) {
            cout << "Ошибка: Число должно быть положительным!" << endl;
        } else {
            long sum = 0;
            for (int i = 1; i <= n; i++) sum += i;
            unsigned long factorial = 1;
            for (int i = 1; i <= n; i++) factorial *= i;
            cout << "Результаты для N = " << n << ":" << endl;
            cout << "******************************************" << endl;
            cout << "Сумма чисел от 1 до " << n << ": " << sum << endl;

            cout << n << "! = " << factorial << endl;
            cout << n << "! = ";
            if (n == 0) cout << "1";
            for (int i = 1; i <= n; i++) {
                cout << i << (i < n ? "* " : "");
            }
            cout << endl;
            cout << "Чётные числа: ";
            bool firstEven = true;
            for (int i = 1; i <= n; i++) {
                if (i % 2 == 0) {
                    if (!firstEven) cout << ", ";
                    cout << i;
                    firstEven = false;
                }
            }
            cout << endl;
            cout << "Простые числа: ";
            bool firstPrime = true;
            for (int i = 1; i <= n; i++) {
                if (flagcheck(i)) {
                    if (!firstPrime) cout << ", ";
                    cout << i;
                    firstPrime = false;
                }
            }
            cout << endl;
            cout << "*******************************************" << endl;
        }
        while (true) {
            cout << "Хотите ли вы выполнить расчёт для другого числа? (y/n): ";
            cin >> repeatChoice;
            if (repeatChoice == 'y' || repeatChoice == 'Y') {
                break;
            } else if (repeatChoice == 'n' || repeatChoice == 'N') {
                cout << "До свидания!" << endl;
                return 0;
            } else {
                cout << "Ошибка: введен некорректный символ. Пожалуйста, введите 'y' или 'n'." << endl;
                while (cin.get() != '\n');
            }
        }

    } while (repeatChoice == 'y' || repeatChoice == 'Y');

    return 0;
}