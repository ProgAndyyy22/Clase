// Andy Araque
//04 Diciembre 2026

#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

const int PERSONAS = 6;
const int JOYAS = 5;
const int MONEDAS = 100;

// Reparte las 100 monedas de una persona entre las 5 joyas, con ofertas aleatorias mayores a 0.
// Se eligen 4 puntos de corte distintos entre 1 y 99; las ofertas son las diferencias entre
// cortes consecutivos (0, c1, c2, c3, c4, 100), asi cada oferta es >= 1 y la suma es exactamente 100.
void generarOfertas(int oferta[JOYAS]) {
    int cortes[JOYAS + 1];
    cortes[0] = 0;
    cortes[JOYAS] = MONEDAS;

    int k = 1;
    while (k < JOYAS) {
        int c = rand() % (MONEDAS - 1) + 1;   // 1..99
        bool repetido = false;
        for (int t = 1; t < k; t++) {
            if (cortes[t] == c) repetido = true;
        }
        if (!repetido) {
            cortes[k] = c;
            k++;
        }
    }

    // Ordenar los cortes intermedios de menor a mayor (burbuja)
    for (int a = 1; a < JOYAS - 1; a++) {
        for (int b = 1; b < JOYAS - a; b++) {
            if (cortes[b] > cortes[b + 1]) {
                int temp = cortes[b];
                cortes[b] = cortes[b + 1];
                cortes[b + 1] = temp;
            }
        }
    }

    for (int j = 0; j < JOYAS; j++) {
        oferta[j] = cortes[j + 1] - cortes[j];
    }
}

void mostrarOfertas(string personas[PERSONAS], string joyas[JOYAS], int ofertas[PERSONAS][JOYAS]) {
    cout << "=== INFORME DE OFERTAS ===" << endl;
    cout << setw(8) << "";
    for (int j = 0; j < JOYAS; j++) {
        cout << setw(8) << joyas[j];
    }
    cout << endl;
    for (int i = 0; i < PERSONAS; i++) {
        cout << left << setw(8) << personas[i] << right;
        int suma = 0;
        for (int j = 0; j < JOYAS; j++) {
            cout << setw(8) << ofertas[i][j];
            suma += ofertas[i][j];
        }
        cout << " = " << suma << endl;
    }
    cout << endl;
}

void mostrarResultado(string personas[PERSONAS], string joyas[JOYAS], int ofertas[PERSONAS][JOYAS]) {
    cout << "=== RESULTADO FINAL ===" << endl;
    int total = 0;
    for (int j = 0; j < JOYAS; j++) {
        // Gana la oferta mas alta; si hay empate, se queda con la joya el primero de la lista
        int ganador = 0;
        for (int i = 1; i < PERSONAS; i++) {
            if (ofertas[i][j] > ofertas[ganador][j]) {
                ganador = i;
            }
        }
        total += ofertas[ganador][j];
        cout << left << "Objeto: " << setw(8) << joyas[j]
             << "Ganador: " << setw(10) << personas[ganador]
             << "oferta: $" << ofertas[ganador][j] << right << endl;
    }
    cout << endl;
    cout << "Total de la subasta: $" << total << endl;
}

int main() {
    srand(time(0));

    string personas[PERSONAS] = {"Alicia", "Benito", "Camila", "Daniel", "Emilia", "Fausto"};
    string joyas[JOYAS] = {"Broche", "Anillo", "Collar", "Aretes", "Reloj"};
    int ofertas[PERSONAS][JOYAS];

    for (int i = 0; i < PERSONAS; i++) {
        generarOfertas(ofertas[i]);
    }

    mostrarOfertas(personas, joyas, ofertas);
    mostrarResultado(personas, joyas, ofertas);

    return 0;
}
