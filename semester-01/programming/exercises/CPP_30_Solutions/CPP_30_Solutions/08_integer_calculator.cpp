// Задача 8: Числов калкулатор (switch).
#include <iostream>
using namespace std;

int main() {
    long long a, b;
    int op;
    cin >> a >> b >> op;

    switch (op) {
        case 1:
            cout << a + b << '\n';
            break;
        case 2:
            cout << a - b << '\n';
            break;
        case 3:
            cout << a * b << '\n';
            break;
        case 4:
            if (b == 0) {
                cout << "DIVISION_BY_ZERO\n";
            } else {
                cout << a / b << '\n';
            }
            break;
        case 5:
            if (b == 0) {
                cout << "DIVISION_BY_ZERO\n";
            } else {
                cout << a % b << '\n';
            }
            break;
        default:
            cout << "INVALID\n";
    }
    return 0;
}
