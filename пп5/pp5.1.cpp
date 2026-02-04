#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main() {
    string input;
    cout << "Введите целое число: ";
    cin >> input;
    int length = input.length();
    bool first = true;
    for (int i = 0; i < length; i++) {
        int digit = input[i] - '0';
        if (digit != 0) {
            if (!first) {
                cout << "  ";
            }
            long power = pow(10, length - i - 1);
            cout << digit * power;
            
            first = false;
        }
    }
    if (input == "0") cout << "0";
    cout << endl;
    system("pause");
    return 0;
}