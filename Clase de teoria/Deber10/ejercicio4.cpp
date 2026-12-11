//Andy Araque
//10 Diciembre 2026
#include <cmath>

void estadisticas(double m[], int n, double *suma,
                  double *maximo, double *minimo,
                  double *promedio, double *desviacion) {

    *suma = 0;
    *maximo = m[0];
    *minimo = m[0];

    for (int i = 0; i < n; i++) {
        *suma += m[i];

        if (m[i] > *maximo)
            *maximo = m[i];

        if (m[i] < *minimo)
            *minimo = m[i];
    }

    *promedio = *suma / n;

    double total = 0;

    for (int i = 0; i < n; i++) {
        total += (m[i] - *promedio) * (m[i] - *promedio);
    }

    *desviacion = sqrt(total / (n - 1));
}
