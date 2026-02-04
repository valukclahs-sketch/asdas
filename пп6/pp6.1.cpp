#include <iostream>
using namespace std;
int main() {
    string input;
    int year;
    cout << "Введите год для определения его високосности";
    cin >> year;
    if (year % 4 == 0) {
        cout << "Год високосный";
    } else {
        cout << "Год не високосный";
    }
}