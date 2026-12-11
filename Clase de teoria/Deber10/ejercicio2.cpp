//Andy Araque
//10 Diciembre 2026
void insertionSort(int m[], int n) {
    for (int i = 1; i < n; i++) {
        int aux = m[i];
        int j = i - 1;

        while (j >= 0 && m[j] > aux) {
            m[j + 1] = m[j];
            j--;
        }

        m[j + 1] = aux;
    }
}

void ordenarDos(int m[], int n[]) {
    int *aux = new int[20];

    for (int i = 0; i < 8; i++)
        aux[i] = m[i];

    for (int i = 0; i < 12; i++)
        aux[i + 8] = n[i];

    insertionSort(aux, 20);

    for (int i = 0; i < 8; i++)
        m[i] = aux[i];

    for (int i = 0; i < 12; i++)
        n[i] = aux[i + 8];

    delete[] aux;
}
