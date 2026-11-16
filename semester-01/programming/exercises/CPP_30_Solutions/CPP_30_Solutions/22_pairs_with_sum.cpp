// Задача 22: Двойки a < b с a+b=S (вложени цикли).
#include <iostream>
using namespace std;

int main() {
    int n, s;
    cin >> n >> s;

    for (int a = 1; a <= n; ++a) {
        for (int b = a + 1; b <= n; ++b) {
            if (a + b == s) {
                cout << a << ' ' << b << '\n';
            }
        }
    }
    return 0;
}
