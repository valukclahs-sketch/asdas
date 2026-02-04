#include <iostream>
#include <string>
#include <algorithm> 
#include <cctype>   
using namespace std;
int main() {
    string input;
    cout << "Введите букву или слово на англ чтобы перевести в верх регистр";
    cin >> input;
    transform(input.begin(), input.end(), input.begin(), ::toupper);
    cout << "Результат: " << input << endl;
    return 0;
}