#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int middle = N / 2;

    for (int i = 0; i < N; i++) {
        int distance = i - middle;

        if (distance < 0)
            distance = -distance;

        int left = distance;
        int right = N - 1 - distance;

        for (int j = 0; j <= right; j++) {
            if (j == left || j == right ||
                (j > left && j < right &&
                (j == i || j == N - 1 - i)))
                cout << '*';
            else
                cout << ' ';
        }

        cout << endl;
    }

    return 0;
}
