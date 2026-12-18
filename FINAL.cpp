#include <iomanip>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<vector<string>> cartilla(5, vector<string>(5));
    int inicio[5] = {1, 16, 31, 46, 61};
    int fin[5] = {15, 30, 45, 60, 75};

    srand(static_cast<unsigned int>(time(0)));

    for (int col = 0; col < 5; col++) {
        vector<int> numeros;
        int cantidad = (col == 2) ? 4 : 5;
        int agregados = 0;

        while (agregados < cantidad) {
            int numero = inicio[col] + rand() % (fin[col] - inicio[col] + 1);
            bool repetido = false;

            for (int i = 0; i < agregados; i++) {
                if (numeros[i] == numero) {
                    repetido = true;
                }
            }

            if (!repetido) {
                numeros.push_back(numero);
                agregados++;
            }
        }

        for (int i = 0; i < cantidad; i++) {
            for (int j = i + 1; j < cantidad; j++) {
                if (numeros[j] < numeros[i]) {
                    int temporal = numeros[i];
                    numeros[i] = numeros[j];
                    numeros[j] = temporal;
                }
            }
        }

        for (int fila = 0; fila < 5; fila++) {
            if (col == 2 && fila == 2) {
                cartilla[fila][col] = "::";
            } else {
                int posicion = fila;
                if (col == 2 && fila > 2) {
                    posicion--;
                }
                cartilla[fila][col] = to_string(numeros[posicion]);
            }
        }
    }

    cout << "------------------------\n";
    cout << "  B   I   N   G   O\n";
    cout << "--- --- --- --- ---\n";

    for (int fila = 0; fila < 5; fila++) {
        for (int col = 0; col < 5; col++) {
            cout << setw(3) << cartilla[fila][col] << " ";
        }
        cout << "\n";
    }

    cout << "------------------------\n";
    return 0;
}
