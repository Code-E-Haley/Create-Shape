#include "GenRectangle.h"
#include "graph1.h"
#include <cmath>

GenRectangle::GenRectangle() : Quadrilateral() {}

GenRectangle::GenRectangle(GenPoint ul, GenPoint lr, Color c)
{
    setPoints(ul, lr);
    this->color = c;
}

void GenRectangle::setPoints(GenPoint ul, GenPoint lr)
{
    a.setPoint(ul.getX(), ul.getY());
    b.setPoint(lr.getX(), ul.getY());
    c.setPoint(lr.getX(), lr.getY());
    d.setPoint(ul.getX(), lr.getY());
}

double GenRectangle::getArea()
{
    double width = abs(b.getX() - a.getX());
    double height = abs(d.getY() - a.getY());
    return width * height;
}

void GenRectangle::print()
{
    Quadrilateral::print();
    gout << setPos(200, 495) << "Area: " << getArea() << endg;
} 