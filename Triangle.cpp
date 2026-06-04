#include "Triangle.h"
#include "graph1.h"
#include <cmath>

Triangle::Triangle()
{
    a.setPoint(0, 0);
    b.setPoint(0, 0);
    c.setPoint(0, 0);
}

Triangle::Triangle(GenPoint a, GenPoint b, GenPoint c, Color color)
{
    this->a = a;
    this->b = b;
    this->c = c;
    this->color = color;
}

void Triangle::setPoints(GenPoint a, GenPoint b, GenPoint c)
{
    this->a = a;
    this->b = b;
    this->c = c;
}

double Triangle::getPerimeter()
{
    double p = 0;
    p += sqrt(pow(b.getX() - a.getX(), 2) + pow(b.getY() - a.getY(), 2));
    p += sqrt(pow(c.getX() - b.getX(), 2) + pow(c.getY() - b.getY(), 2));
    p += sqrt(pow(a.getX() - c.getX(), 2) + pow(a.getY() - c.getY(), 2));
    return p;
}

double Triangle::getArea()
{
    double s1 = sqrt(pow(b.getX() - a.getX(), 2) + pow(b.getY() - a.getY(), 2));
    double s2 = sqrt(pow(c.getX() - b.getX(), 2) + pow(c.getY() - b.getY(), 2));
    double s3 = sqrt(pow(a.getX() - c.getX(), 2) + pow(a.getY() - c.getY(), 2));
    double s = (s1 + s2 + s3) / 2.0;
    return sqrt(s * (s - s1) * (s - s2) * (s - s3));
}

void Triangle::print()
{
    gout << setPos(0, 400) << "------------------------------------------------------------------------" << endg;
    gout << setPos(200, 405) << "Shapes info Follows for: Triangle" << endg;
    gout << setPos(200, 420) << "Point a: (" << a.getX() << ", " << a.getY() << ")" << endg;
    gout << setPos(200, 435) << "Point b: (" << b.getX() << ", " << b.getY() << ")" << endg;
    gout << setPos(200, 450) << "Point c: (" << c.getX() << ", " << c.getY() << ")" << endg;
    gout << setPos(200, 465) << "Perimeter: " << getPerimeter() << endg;
    gout << setPos(200, 480) << "Area: " << getArea() << endg;
}

void Triangle::draw()
{
    int l1 = drawLine(a.getX(), a.getY(), b.getX(), b.getY(), 1);
    int l2 = drawLine(b.getX(), b.getY(), c.getX(), c.getY(), 1);
    int l3 = drawLine(c.getX(), c.getY(), a.getX(), a.getY(), 1);
    ::setColor(l1, color.getRed(), color.getGreen(), color.getBlue());
    ::setColor(l2, color.getRed(), color.getGreen(), color.getBlue());
    ::setColor(l3, color.getRed(), color.getGreen(), color.getBlue());
}