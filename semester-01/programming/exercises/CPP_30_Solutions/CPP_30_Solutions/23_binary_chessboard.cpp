// Задача 23: Числова шахматна дъска с (i+j)%2.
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
            cout << (i + j) % 2;
        }
        cout << '\n';
    }
    return 0;
}
