#include "RightTriangle.h"
#include "graph1.h"

RightTriangle::RightTriangle() : Triangle() {}

RightTriangle::RightTriangle(GenPoint vertex, int height, int base, Color color)
{
    a.setPoint(vertex.getX(), vertex.getY());
    b.setPoint(vertex.getX() + base, vertex.getY());
    c.setPoint(vertex.getX(), vertex.getY() - height);
    this->color = color;
}

void RightTriangle::print()
{
    Triangle::print();
}