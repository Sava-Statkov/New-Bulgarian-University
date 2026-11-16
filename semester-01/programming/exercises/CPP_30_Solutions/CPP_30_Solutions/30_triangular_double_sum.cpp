// Задача 30: ΣΣ(i*j), i=1..N, j=1..i.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= i; ++j) {
            sum += 1LL * i * j;
        }
    }

    cout << sum << '\n';
    return 0;
}
