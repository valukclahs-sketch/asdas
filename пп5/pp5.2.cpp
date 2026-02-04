#include <iostream>
using namespace std;
int main() {
    double x, y, z;
    cout << "--- Решение уравнения ---" << endl;
    cout << "Введите x: ";
    cin >> x;
    cout << "Введите y: ";
    cin >> y;
    cout << "Введите z: ";
    cin >> z;
    double result = (x + y - z / x) + z * x * x - (x + y);
    cout << "Результат: " << result << endl;
    return 0;
}