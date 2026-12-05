// Andy Araque
// 04 Diciembre 2026
#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 30;

int pedirEntero(const char* mensaje, int minimo, int maximo) {
    int valor;
    cout << mensaje;
    cin >> valor;
    while (valor < minimo || valor > maximo) {
        cout << "Valor invalido, debe estar entre " << minimo << " y " << maximo << ": ";
        cin >> valor;
    }
    return valor;
}

int main() {
    int m[MAX][MAX];

    int n = pedirEntero("Tamano de la matriz n: ", 1, MAX);
    int x = pedirEntero("x: ", 0, n - 1);   
    int y = pedirEntero("y: ", 0, n - 1);  

    for (int fila = 0; fila < n; fila++) {
        for (int col = 0; col < n; col++) {
            int dx = col - x;
            int dy = fila - y;
            if (dx < 0) dx = -dx;
            if (dy < 0) dy = -dy;

            if (dx < dy) {
                m[fila][col] = dx;
            } else {
                m[fila][col] = dy;
            }
        }
    }

    cout << endl;
    for (int fila = 0; fila < n; fila++) {
        for (int col = 0; col < n; col++) {
            cout << setw(3) << m[fila][col];
        }
        cout << endl;
    }

    return 0;
}
