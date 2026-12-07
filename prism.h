#ifndef PRISM_H
#define PRISM_H

#include "triangle.h"

class Prism : public Triangle
{
private:
    double h; // высота призмы

public:
    // Конструктор
    Prism(double a, double b, double h);

    // Расчет суммы всех ребер призмы
    double calculateEdgesSum() const;
};

#endif // PRISM_H