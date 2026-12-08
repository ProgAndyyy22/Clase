#include <iostream>
using namespace std;

int main() {
    int n = 12;
    char s[n+1] = "SANFRANCISCO";

    char a[20] = "SAN";
    char b[20] = "SAN";
    int d = 'a' - 'A';

    for (int i = 0; i < n; i++)
        a[i] = s[i] + d;

    for (int i = 4; i < n; i++)
        b[i] = s[i] + d;

    cout << a << endl;
    cout << b << endl;

    return 0;
}