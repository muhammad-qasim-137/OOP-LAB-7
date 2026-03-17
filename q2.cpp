#include <iostream>
using namespace std;

class Shape
{
protected:
    int position;
    string color;
    int borderThickness;

public:
    Shape(int p, string c, int b)
    {
        position = p;
        color = c;
        borderThickness = b;
    }

    virtual void draw()
    {
        cout << "Drawing a shape..." << endl;
    }

    virtual float calculateArea()
    {
        return 0;
    }

    virtual float calculatePerimeter()
    {
        return 0;
    }
};

class Circle : public Shape
{
    float radius;

public:
    Circle(int p, string c, int b, float r)
        : Shape(p, c, b)
    {
        radius = r;
    }

    void draw()
    {
        cout << "Drawing Circle" << endl;
    }

    float calculateArea()
    {
        return 3.14 * radius * radius;
    }

    float calculatePerimeter()
    {
        return 2 * 3.14 * radius;
    }
};

class Rectangle : public Shape
{
    float width, height;

public:
    Rectangle(int p, string c, int b, float w, float h)
        : Shape(p, c, b)
    {
        width = w;
        height = h;
    }

    void draw()
    {
        cout << "Drawing Rectangle" << endl;
    }

    float calculateArea()
    {
        return width * height;
    }

    float calculatePerimeter()
    {
        return 2 * (width + height);
    }
};

class Triangle : public Shape
{
    float a, b, c;

public:
    Triangle(int p, string col, int bt, float s1, float s2, float s3)
        : Shape(p, col, bt)
    {
        a = s1;
        b = s2;
        c = s3;
    }

    void draw()
    {
        cout << "Drawing Triangle" << endl;
    }

    float calculateArea()
    {
        float s = (a + b + c) / 2;
        return s * (s - a) * (s - b) * (s - c); // simplified (not sqrt for simplicity)
    }

    float calculatePerimeter()
    {
        return a + b + c;
    }
};

class Polygon : public Shape
{
    int sides;
    float sideLength;

public:
    Polygon(int p, string c, int bt, int s, float l)
        : Shape(p, c, bt)
    {
        sides = s;
        sideLength = l;
    }

    void draw()
    {
        cout << "Drawing Polygon" << endl;
    }

    float calculateArea()
    {
        cout << "Area formula depends on polygon type." << endl;
        return 0;
    }

    float calculatePerimeter()
    {
        return sides * sideLength;
    }
};

int main()
{
    Circle c(1, "Red", 2, 5);
    Rectangle r(2, "Blue", 1, 4, 6);
    Triangle t(3, "Green", 1, 3, 4, 5);
    Polygon p(4, "Yellow", 2, 6, 3);

    cout << "Circle Area: " << c.calculateArea() << endl;
    cout << "Circle Perimeter: " << c.calculatePerimeter() << endl;

    cout << endl;

    cout << "Rectangle Area: " << r.calculateArea() << endl;
    cout << "Rectangle Perimeter: " << r.calculatePerimeter() << endl;

    cout << endl;

    cout << "Triangle Perimeter: " << t.calculatePerimeter() << endl;

    cout << endl;

    cout << "Polygon Perimeter: " << p.calculatePerimeter() << endl;

    return 0;
}