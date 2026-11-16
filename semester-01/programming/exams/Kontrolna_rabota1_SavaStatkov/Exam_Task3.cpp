#include <iostream>
using namespace std;

int main() {

    long long N;
    cin >> N;

    long long place = 1;
    while (N / place >= 10)
        place *= 10;

    long long M = 0;
    int keptCount = 0;
    int removedSum = 0;
    int minDigit = 9;

    for (; place > 0; place /= 10) {
        int digit = (N / place) % 10;

        if(digit < minDigit) 
            minDigit = digit;

        if (digit % 2 == 0) {
            M = M * 10 + digit;
            keptCount++;
        } else {
            removedSum += digit;
        }
    }

    cout << "Kept count: " << keptCount << endl;
    cout << "Removed sum: " << removedSum << endl;
    cout << "Min digit:  " << minDigit << endl;
    cout << "New number: " << M << endl;

    return 0;
}