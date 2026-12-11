//Andy Araque
//10 Diciembre 2026
#include <cmath>

void xy2polar(double x, double y, double &r, double &angulo) {
    r = sqrt(x*x + y*y);
    angulo = atan2(y, x);
}

void polar2xy(double r, double angulo, double &x, double &y) {
    x = r * cos(angulo);
    y = r * sin(angulo);
}

void sumaVector(double rA, double angA, double rB, double angB,
                double &rC, double &angC) {
    double xA, yA, xB, yB;
    double xC, yC;

    polar2xy(rA, angA, xA, yA);
    polar2xy(rB, angB, xB, yB);

    xC = xA + xB;
    yC = yA + yB;

    xy2polar(xC, yC, rC, angC);
}
