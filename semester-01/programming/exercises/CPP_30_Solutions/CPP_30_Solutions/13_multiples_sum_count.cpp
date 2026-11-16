// Задача 13: Сума и брой на кратните на k (for).
#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    long long sum = 0;
    int count = 0;
    for (int i = 1; i <= n; ++i) {
        if (i % k == 0) {
            sum += i;
            ++count;
        }
    }

    cout << sum << ' ' << count << '\n';
    return 0;
}
