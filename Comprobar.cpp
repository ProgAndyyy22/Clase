#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


void prueba(int& x, int y, int& z){

    int t=x;
    x=y;
    y=z;
    z=t;
    return;
}
int main() {

    int x=3, y=5, z=7;
    prueba(x,y,z);
    prueba(x,y,z);

    cout << x << " " << y << " " << z<< endl;;



    return 0;






}