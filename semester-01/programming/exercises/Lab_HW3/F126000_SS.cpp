#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    if (a < 1 || a > 100 || b < 1 || b > 100 || c < 1 || c > 100) {
        cout << "Invalid input data!";
        return 0;
    }

    int nod = a;
    int chislo = b;

    int s1 = 1, s2 = 0;
    int t1 = 0, t2 = 1;

    while (chislo != 0) {
        int q = nod / chislo;

        int temp = nod - q * chislo;
        nod = chislo;
        chislo = temp;

        temp = s1 - q * s2;
        s1 = s2;
        s2 = temp;

        temp = t1 - q * t2;
        t1 = t2;
        t2 = temp;
    }

    if (c % nod != 0) {
        cout << "No solution!";
        return 0;
    }

    int x = s1 * (c / nod);
    int y = t1 * (c / nod);

    cout << x << endl;
    cout << y;

    return 0;
}
