#include <iostream>
#include <string>
using namespace std;

string kodirane(string tekst, int n) {
    for (int i = 0; i < tekst.length(); i++) {
        if (tekst[i] >= 'a' && tekst[i] <= 'z') {
            tekst[i] = (tekst[i] - 'a' + n) % 26 + 'a';
        }
        else if (tekst[i] >= 'A' && tekst[i] <= 'Z') {
            tekst[i] = (tekst[i] - 'A' + n) % 26 + 'A';
        }
    }

    return tekst;
}

int main() {
    string tekst;
    int n;

    getline(cin, tekst);
    cin >> n;

    if (n < 0 || n > 25) {
        cout << "Invalid input data!";
        return 0;
    }

    cout << kodirane(tekst, n);

    return 0;
}
