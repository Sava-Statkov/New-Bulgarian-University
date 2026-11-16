// Задача 6: Точка в координатната равнина.
#include <iostream>
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;

    if (x == 0.0 && y == 0.0) {
        cout << "ORIGIN\n";
    } else if (y == 0.0) {
        cout << "X_AXIS\n";
    } else if (x == 0.0) {
        cout << "Y_AXIS\n";
    } else if (x > 0.0 && y > 0.0) {
        cout << "1\n";
    } else if (x < 0.0 && y > 0.0) {
        cout << "2\n";
    } else if (x < 0.0 && y < 0.0) {
        cout << "3\n";
    } else {
        cout << "4\n";
    }
    return 0;
}
