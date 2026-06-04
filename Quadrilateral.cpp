#include "Quadrilateral.h"
#include "graph1.h"
#include <cmath>

Quadrilateral::Quadrilateral()
{
    a.setPoint(0, 0);
    b.setPoint(0, 0);
    c.setPoint(0, 0);
    d.setPoint(0, 0);
}

Quadrilateral::Quadrilateral(GenPoint a, GenPoint b, GenPoint c, GenPoint d, Color color)
{
    this->a = a;
    this->b = b;
    this->c = c;
    this->d = d;
    this->color = color;
}

void Quadrilateral::setPoints(GenPoint a, GenPoint b, GenPoint c, GenPoint d)
{
    this->a = a;
    this->b = b;
    this->c = c;
    this->d = d;
}

double Quadrilateral::getPerimeter()
{
    double p = 0;
    p += sqrt(pow(b.getX() - a.getX(), 2) + pow(b.getY() - a.getY(), 2));
    p += sqrt(pow(c.getX() - b.getX(), 2) + pow(c.getY() - b.getY(), 2));
    p += sqrt(pow(d.getX() - c.getX(), 2) + pow(d.getY() - c.getY(), 2));
    p += sqrt(pow(a.getX() - d.getX(), 2) + pow(a.getY() - d.getY(), 2));
    return p;
}

void Quadrilateral::print()
{
    gout << setPos(0, 400) << "------------------------------------------------------------------------" << endg;
    gout << setPos(200, 405) << "Shapes info Follows for: Quadrilateral" << endg;
    gout << setPos(200, 420) << "Point a: (" << a.getX() << ", " << a.getY() << ")" << endg;
    gout << setPos(200, 435) << "Point b: (" << b.getX() << ", " << b.getY() << ")" << endg;
    gout << setPos(200, 450) << "Point c: (" << c.getX() << ", " << c.getY() << ")" << endg;
    gout << setPos(200, 465) << "Point d: (" << d.getX() << ", " << d.getY() << ")" << endg;
    gout << setPos(200, 480) << "Perimeter: " << getPerimeter() << endg;
}

void Quadrilateral::draw()
{
    int l1 = drawLine(a.getX(), a.getY(), b.getX(), b.getY(), 1);
    int l2 = drawLine(b.getX(), b.getY(), c.getX(), c.getY(), 1);
    int l3 = drawLine(c.getX(), c.getY(), d.getX(), d.getY(), 1);
    int l4 = drawLine(d.getX(), d.getY(), a.getX(), a.getY(), 1);
    ::setColor(l1, color.getRed(), color.getGreen(), color.getBlue());
    ::setColor(l2, color.getRed(), color.getGreen(), color.getBlue());
    ::setColor(l3, color.getRed(), color.getGreen(), color.getBlue());
    ::setColor(l4, color.getRed(), color.getGreen(), color.getBlue());
}