#include <iostream>
using namespace std;

int main() {
    int a=0, b=0;
    int m[10]={1,2,3,4,5,6,7,8,9,10};

    for (int i=0; i<10; i++)
        if (m[i]>a)
            a += m[i];
        else
            b += m[i];

    cout << a << endl;
    cout << b << endl;

    return 0;
}