// Andy Araque
// 04 Diciembre 2026
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

const int N = 7;

// Llena la matriz con enteros aleatorios entre -5 y 5
void llenar(int m[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            m[i][j] = rand() % 11 - 5;   // rand()%11 da 0..10, al restar 5 queda -5..5
        }
    }
}

void mostrar(const char* titulo, int m[N][N]) {
    cout << titulo << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << setw(5) << m[i][j];
        }
        cout << endl;
    }
    cout << endl;
}

// Suma: se suman las celdas que ocupan la misma posicion
void sumar(int a[N][N], int b[N][N], int c[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}

// Multiplicacion: c[i][j] = fila i de A por columna j de B
void multiplicar(int a[N][N], int b[N][N], int c[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = 0;
            for (int k = 0; k < N; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main() {
    srand(time(0));

    int A[N][N], B[N][N], suma[N][N], producto[N][N];

    llenar(A);
    llenar(B);

    mostrar("A", A);
    mostrar("B", B);

    sumar(A, B, suma);
    multiplicar(A, B, producto);

    mostrar("A + B", suma);
    mostrar("A x B", producto);

    return 0;
}
