// Andy Araque
// 04 Diciembre 2026

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int F = 10;  

void llenar(int m[F][F]) {
    for (int i = 0; i < F; i++) {
        for (int j = 0; j < F; j++) {
            m[i][j] = rand() % 6 + 1;   
        }
    }
}

void mostrar(int m[F][F]) {
    cout << "   ";
    for (int j = 0; j < F; j++) {
        cout << j;
        if (j < F - 1) cout << ":";
    }
    cout << endl;
    for (int i = 0; i < F; i++) {
        cout << i << ":";
        for (int j = 0; j < F; j++) {
            cout << " " << m[i][j];
        }
        cout << endl;
    }
}


void buscarHorizontales(int m[F][F]) {
    cout << "Horizontales:" << endl;
    for (int fila = 0; fila < F; fila++) {
        int col = 0;
        while (col <= F - 3) {
            if (m[fila][col] == m[fila][col + 1] && m[fila][col] == m[fila][col + 2]) {
                cout << "[" << fila << ":" << col << "]{" << m[fila][col] << "}" << endl;
                col += 3;
            } else {
                col++;
            }
        }
    }
}


void buscarVerticales(int m[F][F]) {
    cout << "Verticales:" << endl;
    for (int col = 0; col < F; col++) {
        int fila = 0;
        while (fila <= F - 3) {
            if (m[fila][col] == m[fila + 1][col] && m[fila][col] == m[fila + 2][col]) {
                cout << "[" << fila << ":" << col << "]{" << m[fila][col] << "}" << endl;
                fila += 3;
            } else {
                fila++;
            }
        }
    }
}

int main() {
    srand(time(0));

    int m[F][F];
    llenar(m);
    mostrar(m);
    buscarHorizontales(m);
    buscarVerticales(m);

    return 0;
}
