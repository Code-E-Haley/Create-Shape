#include "Circle.h"
#include "graph1.h"

Circle::Circle()
{
    radius = 0;
    center.setPoint(0, 0);
}

Circle::Circle(GenPoint center, int radius, Color color)
{
    this->center = center;
    this->radius = radius;
    this->color = color;
}

void Circle::setCenter(GenPoint center)
{
    this->center = center;
}

void Circle::setRadius(int radius)
{
    this->radius = radius;
}

double Circle::getArea()
{
    return 3.14 * radius * radius;
}

double Circle::getPerimeter()
{
    return 2 * 3.14 * radius;
}

void Circle::print()
{
    gout << setPos(0, 400) << "------------------------------------------------------------------------" << endg;
    gout << setPos(200, 405) << "Shapes info Follows for: Circle" << endg;
    gout << setPos(200, 420) << "Center: (" << center.getX() << ", " << center.getY() << ")" << endg;
    gout << setPos(200, 435) << "Radius: " << radius << endg;
    gout << setPos(200, 450) << "Perimeter: " << getPerimeter() << endg;
    gout << setPos(200, 465) << "Area: " << getArea() << endg;
}

void Circle::draw()
{
    int obj = drawCircle(radius, center.getX(), center.getY());
    ::setColor(obj, color.getRed(), color.getGreen(), color.getBlue());
}