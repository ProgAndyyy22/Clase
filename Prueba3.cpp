#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

int main() {
    srand(static_cast<unsigned>(time(0)));

    const int n = 10;
    int A[n];
    int B[n];
    int S[n];
    bool SeRepite;

    do {
        for (int i = 0; i < n; ++i) {
            A[i] = rand() % (2 * n);
            B[i] = rand() % (2 * n);
            S[i] = A[i] + B[i];
        }

        SeRepite = false;
        for (int j = 0; j < n; ++j) {
            for (int l = j + 1; l < n; ++l) {
                if (A[j] == A[l] || B[j] == B[l] || S[j] == S[l]) {
                    SeRepite = true;
                }
            }
        }
    } while (SeRepite);
cout << "A:";
    for (int i = 0; i < n; ++i) {
        cout << setw(5) << A[i];
    }
    cout << endl;

cout << "B:";
    for (int i = 0; i < n; ++i) {
        cout  << setw(5) << B[i];
    }
    cout << endl;

cout << "S:";
    for (int i = 0; i < n; ++i) {
        cout << setw(5) << S[i];
    }
    cout << endl;

    return 0;
}