// Задача 2: Валидност и вид на триъгълник.
#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        cout << "INVALID\n";
    } else if (a == b && b == c) {
        cout << "EQUILATERAL\n";
    } else if (a == b || a == c || b == c) {
        cout << "ISOSCELES\n";
    } else {
        cout << "SCALENE\n";
    }
    return 0;
}
