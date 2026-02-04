#include <iostream>
using namespace std;
int main() {
    double a, b, c;
    cout << "Введите длину стороны 1 ";
    cin >> a;
    cout << "Введите длину стороны 2 ";
    cin >> b;
    cout << "Введите длину стороны 3 ";
    cin >> c;
    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Это не треугольник (сумма двух сторон должна быть больше третьей)" << endl;} 
    else {
        if (a == b && b == c) {
            cout << "Равносторонний треугольник." << endl;
        } 
        else if (a == b || b == c || a == c) {
            cout << "Равнобедренный треугольник." << endl;
        } 
        else {
            cout << "Разносторонний треугольник." << endl;
        }
    }
    return 0;
}