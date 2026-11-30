#include <iostream>
using namespace std;

class Shape
{
protected:
    double a, b;

public:
    // Constructor to initialize data members
    Shape(double x, double y)
    {
        a = x;
        b = y;
    }

    // Pure virtual function
    virtual void display_area() = 0;
};

class Triangle : public Shape
{
public:
    // Constructor of Triangle
    Triangle(double x, double y) : Shape(x, y)
    {
    }

    void display_area()
    {
        cout << "Area of triangle = " << 0.5 * a * b << endl;
    }
};

class Rectangle : public Shape
{
public:
    // Constructor of Rectangle
    Rectangle(double x, double y) : Shape(x, y)
    {
    }

    void display_area()
    {
        cout << "Area of rectangle = " << a * b << endl;
    }
};

int main()
{
    double a, b;

    cout << "Enter base and height of triangle: ";
    cin >> a >> b;

    Triangle t(a, b);
    t.display_area();

    cout << "\nEnter length and breadth of rectangle: ";
    cin >> a >> b;

    Rectangle r(a, b);
    r.display_area();

    return 0;
}
