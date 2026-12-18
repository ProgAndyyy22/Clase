#include <iostream>

using namespace std;

void prueba(int &x, int &y) {
    int z = x + y;
    y = z;
    x = z;
}

int main() {
    int m[4]= {1,1,1,1};

    for (int i=0; i<3; i++){
        prueba(m[i], m[i+1]);
    }

    int a = m[0];
    int b = m[1];
    int c = m[2];

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    return 0;
}
