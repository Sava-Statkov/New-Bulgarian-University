// Задача 19: Таблица за умножение N x N (два вложени for).
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (j > 1) {
                cout << ' ';
            }
            cout << i * j;
        }
        cout << '\n';
    }
    return 0;
}
