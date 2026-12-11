//Andy Araque
//10 Diciembre 2026
void formatoMoneda(double valor, int ancho, char s[]) {
    long long centavos;
    long long entero;
    int decimales;

    char temporal[50];
    char numero[100];

    int i = 0;
    int j = 0;

    bool negativo = valor < 0;

    if (negativo)
        valor = -valor;

    centavos = (long long)(valor * 100);

    entero = centavos / 100;
    decimales = centavos % 100;

    do {
        temporal[i] = entero % 10 + '0';
        entero /= 10;
        i++;
    } while (entero > 0);

    if (negativo)
        numero[j++] = '-';

    for (int k = i - 1; k >= 0; k--) {
        numero[j++] = temporal[k];

        if (k > 0 && k % 3 == 0)
            numero[j++] = '.';
    }

    numero[j++] = ',';
    numero[j++] = decimales / 10 + '0';
    numero[j++] = decimales % 10 + '0';

    int espacios = ancho - j - 1;

    if (espacios < 0)
        espacios = 0;

    s[0] = '$';

    for (int k = 0; k < espacios; k++)
        s[k + 1] = ' ';

    for (int k = 0; k < j; k++)
        s[espacios + k + 1] = numero[k];

    s[espacios + j + 1] = '\0';
}
