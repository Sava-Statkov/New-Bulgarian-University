// Задача 11: Преобразуване на мерни единици (switch).
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int code;
    double x;
    cin >> code >> x;

    double result = 0.0;
    switch (code) {
        case 1:
            result = x * 1000.0;  // km -> m
            break;
        case 2:
            result = x * 1000.0;  // kg -> g
            break;
        case 3:
            result = x * 3600.0;  // hours -> seconds
            break;
        case 4:
            result = x * 9.0 / 5.0 + 32.0;  // Celsius -> Fahrenheit
            break;
        default:
            cout << "INVALID\n";
            return 0;
    }

    cout << fixed << setprecision(2) << result << '\n';
    return 0;
}
