#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Zone {
    string name;
    vector<vector<int>> seats;

    Zone(string n, int rows, int cols) : name(n), seats(rows, vector<int>(cols, 0)) {}
};

void displayScheme(const Zone& zone) {
    cout << "\n--- Схема зоны: " << zone.name << " ---" << endl;
    cout << "   ";
    for (int j = 0; j < zone.seats[0].size(); ++j) cout << j + 1 << " ";
    cout << endl;

    for (int i = 0; i < zone.seats.size(); ++i) {
        cout << i + 1 << "| ";
        for (int j = 0; j < zone.seats[i].size(); ++j) {
            cout << (zone.seats[i][j] == 0 ? "." : "X") << " ";
        }
        cout << endl;
    }
    cout << "(. - свободно, X - продано)\n";
}

int main() {
    vector<Zone> theater = {
        Zone("Партер", 5, 10),
        Zone("Амфитеатр", 4, 8),
        Zone("Бельэтаж", 3, 6),
        Zone("Балкон", 2, 12)
    };

    int choice;
    while (true) {
        cout << "\n=== СИСТЕМА ПРОДАЖИ БИЛЕТОВ ===" << endl;
        for (int i = 0; i < theater.size(); ++i) {
            cout << i + 1 << ". " << theater[i].name << endl;
        }
        cout << "0. Выход" << endl;
        cout << "Выберите зону: ";
        cin >> choice;

        if (choice == 0) break;
        if (choice < 1 || choice > theater.size()) {
            cout << "Ошибка выбора!" << endl;
            continue;
        }

        Zone& selectedZone = theater[choice - 1];
        displayScheme(selectedZone);

        int row, col;
        cout << "Введите ряд и место (через пробел): ";
        cin >> row >> col;

        if (row > 0 && row <= selectedZone.seats.size() && 
            col > 0 && col <= selectedZone.seats[0].size()) {
            
            if (selectedZone.seats[row - 1][col - 1] == 0) {
                selectedZone.seats[row - 1][col - 1] = 1;
                cout << "Успешно! Билет куплен." << endl;
            } else {
                cout << "Ошибка: Место уже занято!" << endl;
            }
        } else {
            cout << "Ошибка: Такого места не существует." << endl;
        }
    }

    return 0;
}