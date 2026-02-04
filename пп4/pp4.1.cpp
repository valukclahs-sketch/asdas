#include <iostream>
#include <string>
#include <sstream>

using namespace std;
//ujqlf 
// Проверка на английские гласные
bool isVowel(char c) {
    c = tolower(c);
    string vowels = "aeiouy"; 
    return vowels.find(c) != string::npos;
}

int main() {
    string input;
    cout << "Enter string: ";
    getline(cin, input);

    stringstream ss(input);
    string word;

    cout << "Result: ";
    while (ss >> word) {
        int syllables = 0;
        for (char c : word) {
            if (isVowel(c)) {
                syllables++;
            }
        }

        if (syllables > 0 && syllables % 2 == 0) {
            cout << word << " ";
        }
    }
    cout << endl;

    return 0;
}