// Задача 18: Първите N числа на Фибоначи (for), без масив.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    unsigned long long a = 0;
    unsigned long long b = 1;
    for (int i = 0; i < n; ++i) {
        if (i > 0) {
            cout << ' ';
        }
        cout << a;
        unsigned long long next = a + b;
        a = b;
        b = next;
    }
    cout << '\n';
    return 0;
}
