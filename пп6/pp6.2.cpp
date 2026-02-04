#include <iostream>
using namespace std;
int main() {
    int number;
    cout << "число для определения оценки";
    cin >> number;
if (number < 0 || number > 100) {
    cout << "Ошибка: введите число от 0 до 100";
} 
else {
    // Если число корректное, проверяем оценки
    if (number < 50) {
        cout << "Оценка 2";
    } 
    else if (number >= 50 && number < 70) {
        cout << "Оценка 3";
    } 
    else if (number >= 70 && number < 90) {
        cout << "Оценка 4";
    } 
    else { // Все, что 90 и выше
        cout << "Оценка 5";
    }
}
    
}