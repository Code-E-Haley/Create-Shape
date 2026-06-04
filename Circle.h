#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"

class Circle : public Shape
{
private:
    int radius;
    GenPoint center;

public:
    Circle();
    Circle(GenPoint center, int radius, Color color);
    void setCenter(GenPoint center);
    void setRadius(int radius);
    virtual double getPerimeter();
    virtual double getArea();
    virtual void print();
    virtual void draw();
};

#endif