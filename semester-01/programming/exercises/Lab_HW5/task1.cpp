
#include <iostream>
#include <string>
using namespace std;

string razlika(string a, string b) {
    string c = "0000000000";

    for (int i = 0; i < 10; i++) {
        if (a[i] == '1' && b[i] == '0') {
            c[i] = '1';
        }
    }

    return c;
}

int main() {
    string a, b;

    cin >> a >> b;

    cout << razlika(a, b);

    return 0;
}
