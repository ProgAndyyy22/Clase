// Andy Araque
//04 Diciembre 2026

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

const int EQ = 6;   

const int PG = 0, PE = 1, PP = 2, GF = 3, GC = 4, DG = 5, PT = 6;

void llenarGoles(int goles[EQ][EQ]) {
    for (int i = 0; i < EQ; i++) {
        for (int j = 0; j < EQ; j++) {
            if (i == j) {
                goles[i][j] = 0;           
            } else {
                goles[i][j] = rand() % 4;   
            }
        }
    }
}

void mostrarGoles(string nombres[EQ], int goles[EQ][EQ]) {
    cout << "=== MATRIZ DE GOLES ===" << endl;
    cout << setw(12) << "";
    for (int j = 0; j < EQ; j++) {
        cout << setw(4) << nombres[j].substr(0, 3);
    }
    cout << endl;
    for (int i = 0; i < EQ; i++) {
        cout << setw(10) << nombres[i] << " :";
        for (int j = 0; j < EQ; j++) {
            cout << setw(4) << goles[i][j];
        }
        cout << endl;
    }
    cout << endl;
}

void calcularResumen(int goles[EQ][EQ], int resumen[EQ][7]) {
    for (int i = 0; i < EQ; i++) {
        for (int c = 0; c < 7; c++) {
            resumen[i][c] = 0;
        }
        for (int j = 0; j < EQ; j++) {
            if (i == j) continue;
            int aFavor = goles[i][j];
            int enContra = goles[j][i];
            resumen[i][GF] += aFavor;
            resumen[i][GC] += enContra;
            if (aFavor > enContra) {
                resumen[i][PG]++;
            } else if (aFavor == enContra) {
                resumen[i][PE]++;
            } else {
                resumen[i][PP]++;
            }
        }
        resumen[i][DG] = resumen[i][GF] - resumen[i][GC];
        resumen[i][PT] = 3 * resumen[i][PG] + resumen[i][PE];
    }
}

void mostrarResumen(string nombres[EQ], int resumen[EQ][7]) {
    cout << "=== MATRIZ DE RESUMEN ===" << endl;
    cout << setw(12) << "";
    cout << setw(4) << "PG" << setw(4) << "PE" << setw(4) << "PP" << setw(4) << "GF"
         << setw(4) << "GC" << setw(4) << "DG" << setw(4) << "PT" << endl;
    for (int i = 0; i < EQ; i++) {
        cout << setw(10) << nombres[i] << " :";
        for (int c = 0; c < 7; c++) {
            cout << setw(4) << resumen[i][c];
        }
        cout << endl;
    }
    cout << endl;
}

void ordenarResultados(int resumen[EQ][7], int resultados[EQ][3]) {
    for (int i = 0; i < EQ; i++) {
        resultados[i][0] = i;
        resultados[i][1] = resumen[i][PT];
        resultados[i][2] = resumen[i][DG];
    }
    for (int a = 0; a < EQ - 1; a++) {
        for (int b = 0; b < EQ - 1 - a; b++) {
            bool intercambiar = false;
            if (resultados[b][1] < resultados[b + 1][1]) {
                intercambiar = true;
            } else if (resultados[b][1] == resultados[b + 1][1] &&
                       resultados[b][2] < resultados[b + 1][2]) {
                intercambiar = true;
            }
            if (intercambiar) {
                for (int c = 0; c < 3; c++) {
                    int temp = resultados[b][c];
                    resultados[b][c] = resultados[b + 1][c];
                    resultados[b + 1][c] = temp;
                }
            }
        }
    }
}

void mostrarResultados(string nombres[EQ], int resultados[EQ][3]) {
    cout << "=== TABLA DE POSICIONES ===" << endl;
    cout << setw(14) << "" << setw(4) << "PT" << setw(4) << "DG" << endl;
    for (int k = 0; k < EQ; k++) {
        cout << (k + 1) << "." << setw(10) << nombres[resultados[k][0]] << " :"
             << setw(4) << resultados[k][1] << setw(4) << resultados[k][2] << endl;
    }
    cout << endl;
}

void mostrarPartidos(string nombres[EQ], int goles[EQ][EQ]) {
    cout << "=== LISTA DE PARTIDOS ===" << endl;
    for (int i = 0; i < EQ; i++) {
        for (int j = i + 1; j < EQ; j++) {
            cout << nombres[i] << ": " << goles[i][j] << " vs "
                 << nombres[j] << ": " << goles[j][i] << endl;
        }
    }
}

int main() {
    srand(time(0));

    string nombres[EQ] = {"Bolivia", "Chile", "Colombia", "Ecuador", "Peru", "Venezuela"};
    int goles[EQ][EQ];
    int resumen[EQ][7];
    int resultados[EQ][3];

    llenarGoles(goles);
    mostrarGoles(nombres, goles);

    calcularResumen(goles, resumen);
    mostrarResumen(nombres, resumen);

    ordenarResultados(resumen, resultados);
    mostrarResultados(nombres, resultados);

    mostrarPartidos(nombres, goles);

    return 0;
}
