//Brandon Haley
//Lab 10 Out
//This program prompts the user for a shape, color, and coordinates.
//Then it displays the input along with the perimeter to the graphics window.
//The user can repeat the program as many times as they like.
/* Thanks for being a great TA. You made the labs easier to comprehend and did a great job explaining new concepts. Have a great summer Seth! */

#include <iostream>
#include "graph1.h"
#include "Circle.h"
#include "Shape.h"
#include "Color.h"
#include "GenPoint.h"
#include "Quadrilateral.h"
#include "GenRectangle.h"
#include "RightTriangle.h"
#include "Trapezoid.h"
#include "Triangle.h"

using namespace std;

int main()
{
    int x = 0;
    int y = 0;
    int r = 0;
    int g = 0;
    int b = 0;
    int choice = 0;
    int radius = 0;
    int base = 0;
    int height = 0;
    char repeat = 'y';
    Shape* shape = NULL;
    GenPoint a1;
    GenPoint b1;
    GenPoint c1;
    GenPoint d1;
    Color color;

    displayGraphics();

    do
    {
        cout << "1. Circle" << endl;
        cout << "2. Quadrilateral" << endl;
        cout << "3. Rectangle" << endl;
        cout << "4. Trapezoid" << endl;
        cout << "5. Triangle" << endl;
        cout << "6. Right Triangle" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        cout << "\nEnter Color For Object: ";
        cin >> r >> g >> b;
        color.setColor(r, g, b);

        switch (choice)
        {
        case 1:
            cout << "Enter radius: ";
            cin >> radius;
            cout << "Enter Center x/y coordinate: ";
            cin >> x >> y;
            shape = new Circle(GenPoint(x, y), radius, color);
            break;

        case 2:
            cout << "Enter Point a: ";
            cin >> x >> y;
            a1.setPoint(x, y);
            cout << "Enter Point b: ";
            cin >> x >> y;
            b1.setPoint(x, y);
            cout << "Enter Point c: ";
            cin >> x >> y;
            c1.setPoint(x, y);
            cout << "Enter Point d: ";
            cin >> x >> y;
            d1.setPoint(x, y);
            shape = new Quadrilateral(a1, b1, c1, d1, color);
            break;

        case 3:
            cout << "Enter upper left: ";
            cin >> x >> y;
            a1.setPoint(x, y);
            cout << "Enter lower right: ";
            cin >> x >> y;
            b1.setPoint(x, y);
            shape = new GenRectangle(a1, b1, color);
            break;

        case 4:
            cout << "Enter Point a: ";
            cin >> x >> y;
            a1.setPoint(x, y);
            cout << "Enter Point b: ";
            cin >> x >> y;
            b1.setPoint(x, y);
            cout << "Enter Point c: ";
            cin >> x >> y;
            c1.setPoint(x, y);
            cout << "Enter Point d: ";
            cin >> x >> y;
            d1.setPoint(x, y);
            shape = new Trapezoid(a1, b1, c1, d1, color);
            break;

        case 5:
            cout << "Enter Point a: ";
            cin >> x >> y;
            a1.setPoint(x, y);
            cout << "Enter Point b: ";
            cin >> x >> y;
            b1.setPoint(x, y);
            cout << "Enter Point c: ";
            cin >> x >> y;
            c1.setPoint(x, y);
            shape = new Triangle(a1, b1, c1, color);
            break;

        case 6:
            cout << "Enter base width: ";
            cin >> base;
            cout << "Enter base height: ";
            cin >> height;
            cout << "Enter vertex coordinates: ";
            cin >> x >> y;
            a1.setPoint(x, y);
            shape = new RightTriangle(a1, height, base, color);
            break;

        default:
            break;
        }

        shape->print();
        shape->draw();

        cout << "Repeat program? (y/n): ";
        cin >> repeat;

        system("cls");
        clearGraphics();

    } while ((repeat == 'y') || (repeat == 'Y'));

    return 0;
}