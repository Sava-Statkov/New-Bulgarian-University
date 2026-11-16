// Задача 7: Календарен сезон (switch).
#include <iostream>
using namespace std;

int main() {
    int month;
    cin >> month;

    switch (month) {
        case 12:
        case 1:
        case 2:
            cout << "WINTER\n";
            break;
        case 3:
        case 4:
        case 5:
            cout << "SPRING\n";
            break;
        case 6:
        case 7:
        case 8:
            cout << "SUMMER\n";
            break;
        case 9:
        case 10:
        case 11:
            cout << "AUTUMN\n";
            break;
        default:
            cout << "INVALID\n";
    }
    return 0;
}
