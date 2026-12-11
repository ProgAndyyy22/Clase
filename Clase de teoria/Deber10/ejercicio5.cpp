//Andy Araque
//10 Diciembre 2026

#include <cmath>

void resolverTriangulo(double &a, double &b, double &c,
                       double &A, double &B, double &C) {

    const double PI = 3.141592653589793;
    const double RAD = PI / 180.0;
    const double EPS = 0.000001;

    double l[3] = {fabs(a), fabs(b), fabs(c)};
    double ang[3] = {fabs(A), fabs(B), fabs(C)};

    int nl = 0, na = 0;

    for (int i = 0; i < 3; i++) {
        if (l[i] > 0) nl++;
        if (ang[i] > 0) na++;
    }

    bool error = false;

    for (int i = 0; i < 3; i++) {
        if (ang[i] >= 180)
            error = true;
    }

    if (error) {
        a = b = c = A = B = C = 0;
        return;
    }

    if (na == 3) {
        if (fabs(ang[0] + ang[1] + ang[2] - 180) > 0.001) {
            a = b = c = A = B = C = 0;
            return;
        }
    }

    if (nl == 3) {
        if (l[0] + l[1] <= l[2] ||
            l[0] + l[2] <= l[1] ||
            l[1] + l[2] <= l[0]) {
            a = b = c = A = B = C = 0;
            return;
        }

        ang[0] = acos((l[1]*l[1] + l[2]*l[2] - l[0]*l[0]) /
                      (2*l[1]*l[2])) / RAD;

        ang[1] = acos((l[0]*l[0] + l[2]*l[2] - l[1]*l[1]) /
                      (2*l[0]*l[2])) / RAD;

        ang[2] = 180 - ang[0] - ang[1];
    }

    else if (na >= 2) {

        if (na == 2) {
            for (int i = 0; i < 3; i++) {
                if (ang[i] == 0)
                    ang[i] = 180 - ang[(i+1)%3] - ang[(i+2)%3];
            }
        }

        if (nl == 0) {
            a = b = c = A = B = C = 0;
            return;
        }

        int ref = -1;

        for (int i = 0; i < 3; i++) {
            if (l[i] > 0)
                ref = i;
        }

        for (int i = 0; i < 3; i++) {
            l[i] = l[ref] * sin(ang[i]*RAD) /
                   sin(ang[ref]*RAD);
        }
    }

    else if (nl == 2 && na == 1) {

        int i = 0;

        while (ang[i] == 0)
            i++;

        int j = (i+1)%3;
        int k = (i+2)%3;

        if (l[i] > 0 && l[j] > 0) {

            double valor = l[j] * sin(ang[i]*RAD) / l[i];

            if (valor > 1 + EPS) {
                a = b = c = A = B = C = 0;
                return;
            }

            if (valor > 1)
                valor = 1;

            double angulo1 = asin(valor) / RAD;
            double angulo2 = 180 - ang[i] - angulo1;

            if (angulo2 <= EPS) {
                a = b = c = A = B = C = 0;
                return;
            }

            double otro = l[i] * sin(angulo2*RAD) /
                          sin(ang[i]*RAD);

            double segundo = 180 - ang[i] - angulo1;

            if (segundo > EPS &&
                fabs(segundo - angulo1) > 0.001) {

                a = b = c = A = B = C = 0;
                return;
            }

            l[k] = otro;
            ang[j] = angulo1;
            ang[k] = segundo;
        }

        else if (l[i] > 0 && l[k] > 0) {

            double valor = l[k] * sin(ang[i]*RAD) / l[i];

            if (valor > 1 + EPS) {
                a = b = c = A = B = C = 0;
                return;
            }

            if (valor > 1)
                valor = 1;

            double angulo1 = asin(valor) / RAD;
            double angulo2 = 180 - ang[i] - angulo1;

            if (angulo2 <= EPS ||
                fabs(angulo2 - angulo1) > 0.001) {
                a = b = c = A = B = C = 0;
                return;
            }

            l[j] = l[i] * sin(angulo2*RAD) /
                   sin(ang[i]*RAD);

            ang[k] = angulo1;
            ang[j] = angulo2;
        }

        else {
            a = b = c = A = B = C = 0;
            return;
        }
    }

    else if (nl == 2 && na == 0) {
        a = b = c = A = B = C = 0;
        return;
    }

    else {
        a = b = c = A = B = C = 0;
        return;
    }

    if (l[0] > 0 && l[1] > 0 && l[2] > 0) {

        if (l[0] + l[1] <= l[2] ||
            l[0] + l[2] <= l[1] ||
            l[1] + l[2] <= l[0]) {
            a = b = c = A = B = C = 0;
            return;
        }

        ang[0] = acos((l[1]*l[1] + l[2]*l[2] - l[0]*l[0]) /
                      (2*l[1]*l[2])) / RAD;

        ang[1] = acos((l[0]*l[0] + l[2]*l[2] - l[1]*l[1]) /
                      (2*l[0]*l[2])) / RAD;

        ang[2] = 180 - ang[0] - ang[1];
    }
    else {
        a = b = c = A = B = C = 0;
        return;
    }

    a = l[0];
    b = l[1];
    c = l[2];

    A = ang[0];
    B = ang[1];
    C = ang[2];
}
