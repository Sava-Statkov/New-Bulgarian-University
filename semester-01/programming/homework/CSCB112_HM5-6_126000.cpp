#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Tasks 1-4: use only a dynamic two-dimensional array.
void matrixTasks(int task) {
    int rows, cols;
    cin >> rows >> cols;
    if (rows <= 0 || cols <= 0) return;

    long long** a = new long long*[rows];
    for (int i = 0; i < rows; i++) {
        a[i] = new long long[cols];
    }

    // Task 1: random integers from -12 to 122 inclusive.
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            a[i][j] = rand() % 135 - 12;
        }
    }

    if (task == 2) {
        // Above the secondary diagonal: i + j < cols - 1.
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (i + j < cols - 1) a[i][j] = 0;
            }
        }
    } else if (task == 3) {
        // On and below the main diagonal: i >= j.
        // The row number is 1-based, so the power is i + 1.
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (i >= j) {
                    long long value = 1;
                    for (int power = 0; power < i + 1; power++) {
                        value *= (i + j);
                    }
                    a[i][j] = value;
                }
            }
        }
    }

    if (task == 4) {
        // Task 4: print the original matrix in spiral order.
        int top = 0, bottom = rows - 1;
        int left = 0, right = cols - 1;
        bool first = true;

        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; j++) {
                if (!first) cout << ' ';
                cout << a[top][j];
                first = false;
            }
            top++;

            for (int i = top; i <= bottom; i++) {
                if (!first) cout << ' ';
                cout << a[i][right];
                first = false;
            }
            right--;

            if (top <= bottom) {
                for (int j = right; j >= left; j--) {
                    if (!first) cout << ' ';
                    cout << a[bottom][j];
                    first = false;
                }
                bottom--;
            }

            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    if (!first) cout << ' ';
                    cout << a[i][left];
                    first = false;
                }
                left++;
            }
        }
        cout << '\n';
    } else {
        // Tasks 1-3: print the matrix (already modified for 2 and 3).
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (j > 0) cout << ' ';
                cout << a[i][j];
            }
            cout << '\n';
        }
    }

    for (int i = 0; i < rows; i++) delete[] a[i];
    delete[] a;
}

// Tasks 5-10: use only a dynamic one-dimensional array.
void arrayTasks(int task) {
    int n;
    long long p = 0, q = 0;

    if (task == 5) {
        cin >> n >> p >> q;  // n, lower bound, upper bound
    } else if (task == 6) {
        cin >> n >> p;       // n, which positive element to find
    } else {
        cin >> n;
    }

    if (n <= 1 || n >= 100) return;

    long long* a = new long long[n];
    for (int i = 0; i < n; i++) cin >> a[i];

    if (task == 5) {
        if (p > q) {
            long long temp = p;
            p = q;
            q = temp;
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            // Odd position number (1,3,5...) means even index (0,2,4...).
            if (i % 2 == 0 && a[i] % 2 == 0 && a[i] >= p && a[i] <= q)
                count++;
        }
        cout << count << '\n';
    }
    else if (task == 6) {
        int first = -1, last = -1, kth = -1;
        int positiveCount = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] > 0) {
                if (first == -1) first = i + 1;
                last = i + 1;
                positiveCount++;
                if (positiveCount == p) kth = i + 1;
            }
        }
        // Output ordinal positions (starting from 1), or -1 if absent.
        cout << first << ' ' << last << ' ' << kth << '\n';
    }
    else if (task == 7) {
        // Index 0 is skipped: division by 0 is undefined.
        bool first = true;
        for (int i = 1; i < n; i++) {
            if (a[i] % i == 0) {
                if (!first) cout << ' ';
                cout << a[i];
                first = false;
            }
        }
        cout << '\n';
    }
    else if (task == 8) {
        for (int i = 0; i < n; i++) {
            if (a[i] < i) {
                a[i] = a[i] * a[i];
            } else if (a[i] == i) {
                a[i] = -a[i];
            } else {
                a[i] = a[i] - 1;
            }
        }
        for (int i = 0; i < n; i++) {
            if (i > 0) cout << ' ';
            cout << a[i];
        }
        cout << '\n';
    }
    else if (task == 9) {
        // a) Reverse order.
        cout << "a) ";
        for (int i = n - 1; i >= 0; i--) {
            cout << a[i] << (i == 0 ? '\n' : ' ');
        }

        // b) Even ordinal positions, then odd ordinal positions.
        cout << "b) ";
        bool first = true;
        for (int i = 1; i < n; i += 2) {
            if (!first) cout << ' ';
            cout << a[i];
            first = false;
        }
        for (int i = 0; i < n; i += 2) {
            if (!first) cout << ' ';
            cout << a[i];
            first = false;
        }
        cout << '\n';

        // c) Random permutation (Fisher-Yates shuffle).
        for (int i = n - 1; i > 0; i--) {
            int j = rand() % (i + 1);
            long long temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
        cout << "c) ";
        for (int i = 0; i < n; i++) {
            if (i > 0) cout << ' ';
            cout << a[i];
        }
        cout << '\n';
    }
    else if (task == 10) {
        // Delete repeated elements, reallocating a smaller array each time.
        int i = 0;
        while (i < n) {
            bool repeated = false;
            for (int j = 0; j < i; j++) {
                if (a[i] == a[j]) repeated = true;
            }

            if (repeated) {
                long long* smaller = new long long[n - 1];
                int pos = 0;
                for (int j = 0; j < n; j++) {
                    if (j != i) {
                        smaller[pos] = a[j];
                        pos++;
                    }
                }
                delete[] a;
                a = smaller;
                n--;
            } else {
                i++;
            }
        }

        cout << n << '\n';
        for (int j = 0; j < n; j++) {
            if (j > 0) cout << ' ';
            cout << a[j];
        }
        cout << '\n';
    }

    delete[] a;
}

int main() {
    srand((unsigned)time(0));

    // First enter the task number (1-10), then that task's input.
    int task;
    cin >> task;

    if (task >= 1 && task <= 4) {
        matrixTasks(task);
    } else if (task >= 5 && task <= 10) {
        arrayTasks(task);
    } else {
        cout << "Invalid task number\n";
    }
    return 0;
}
