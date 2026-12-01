#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;



int funcion( int * a)
{ int r=4;
*a=1+*a+r;
return *a;}



void cambiar(int *a, int *b){ int x = *a; *a=*b; *b=x;}

int main(){


    int x=5;
    cout << x << funcion(&x) << endl;



    int a =11;
    int b = 22;
    int c = 33;

    int *p; int *q; int *r;

    p= &a;
    q= &b;
    r= &c;

    cout << p << endl;
    cout << q << endl;
    cout << r << endl;



}