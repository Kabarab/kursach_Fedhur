#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <QString>

class Triangle
{
protected:
    double a; // первый катет
    double b; // второй катет

public:
    // Конструктор
    Triangle(double a, double b);

    // Формирование строки с информацией
    QString getInfo() const;

    // Вычисление гипотенузы
    double calculateHypotenuse() const;
};

#endif // TRIANGLE_H