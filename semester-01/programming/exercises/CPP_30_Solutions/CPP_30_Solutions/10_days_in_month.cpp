// Задача 10: Брой дни в месец, включително високосен февруари.
#include <iostream>
using namespace std;

int main() {
    int month, year;
    cin >> month >> year;

    if (year < 1) {
        cout << "INVALID\n";
        return 0;
    }

    int days = 0;
    switch (month) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            days = 31;
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            days = 30;
            break;
        case 2:
            if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
                days = 29;
            } else {
                days = 28;
            }
            break;
        default:
            cout << "INVALID\n";
            return 0;
    }

    cout << days << '\n';
    return 0;
}
