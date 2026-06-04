#include "Trapezoid.h"
#include "graph1.h"
#include <cmath>

Trapezoid::Trapezoid() : Quadrilateral() {}

Trapezoid::Trapezoid(GenPoint a, GenPoint b, GenPoint c, GenPoint d, Color color) : Quadrilateral(a, b, c, d, color) {}

void Trapezoid::setPoints(GenPoint a, GenPoint b, GenPoint c, GenPoint d)
{
    Quadrilateral::setPoints(a, b, c, d);
}

double Trapezoid::getArea()
{
    double base1 = abs(b.getX() - a.getX());
    double base2 = abs(c.getX() - d.getX());
    double height = abs(a.getY() - d.getY());
    return ((base1 + base2) / 2.0) * height;
}

void Trapezoid::print()
{
    Quadrilateral::print();
    gout << setPos(200, 495) << "Area: " << getArea() << endg;
}