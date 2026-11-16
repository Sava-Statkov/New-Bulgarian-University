// Задача 20: Числов триъгълник (вложени цикли).
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) {
            if (j > 1) {
                cout << ' ';
            }
            cout << j;
        }
        cout << '\n';
    }
    return 0;
}
