#include "prism.h"

Prism::Prism(double a, double b, double h)
    : Triangle(a, b)
{
    this->h = h;
}

double Prism::calculateEdgesSum() const
{
    double c = calculateHypotenuse();

    return 2 * (a + b + c) + 3 * h;
}