// Задача 12: Меню за банкови операции (switch).
#include <iostream>
using namespace std;

int main() {
    double balance;
    int code;
    cin >> balance >> code;

    double amount;
    switch (code) {
        case 1:
            cin >> amount;
            if (amount < 0.0) {
                cout << "INVALID\n";
            } else {
                cout << balance + amount << '\n';
            }
            break;
        case 2:
            cin >> amount;
            if (amount < 0.0 || amount > balance) {
                cout << "INVALID\n";
            } else {
                cout << balance - amount << '\n';
            }
            break;
        case 3:
            cout << balance << '\n';
            break;
        default:
            cout << "INVALID\n";
    }
    return 0;
}
