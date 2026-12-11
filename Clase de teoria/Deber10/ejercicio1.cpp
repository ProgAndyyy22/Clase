void formatoMoneda(double valor, int ancho, char s[]) {
    long long entero;
    int decimales;
    char numero[100];
    char temporal[100];
    int i = 0, j = 0, k = 0;

    bool negativo = valor < 0;

    if (negativo)
        valor = -valor;

    entero = (long long)valor;
    decimales = (int)((valor - entero) * 100 + 0.000001);

    if (decimales > 99)
        decimales = 99;

    do {
        temporal[i] = (entero % 10) + '0';
        entero /= 10;
        i++;
    } while (entero > 0);

    if (negativo)
        numero[j++] = '-';

    for (int x = i - 1; x >= 0; x--) {
        numero[j++] = temporal[x];

        if (x > 0 && x % 3 == 0)
            numero[j++] = '.';
    }

    numero[j++] = ',';
    numero[j++] = (decimales / 10) + '0';
    numero[j++] = (decimales % 10) + '0';
    numero[j] = '\0';

    int espacios = ancho - j - 1;

    if (espacios < 0)
        espacios = 0;

    s[k++] = '$';

    for (int x = 0; x < espacios; x++)
        s[k++] = ' ';

    for (int x = 0; x < j; x++)
        s[k++] = numero[x];

    s[k] = '\0';
}
