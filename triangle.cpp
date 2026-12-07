#include "triangle.h"
#include <cmath>

Triangle::Triangle(double a, double b)
{
    this->a = a;
    this->b = b;
}

QString Triangle::getInfo() const
{
    return QString("Первый катет: %1\n"
                   "Второй катет: %2\n"
                   "Гипотенуза: %3")
        .arg(a)
        .arg(b)
        .arg(calculateHypotenuse());
}

double Triangle::calculateHypotenuse() const
{
    return std::sqrt(a * a + b * b);
}