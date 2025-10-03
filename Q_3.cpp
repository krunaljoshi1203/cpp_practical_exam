#include <iostream>
using namespace std;

class Shape 
{
private:
    string color;
    double area;

public:
    void setColor(string c) 
    { 
        color = c; 
    }

    string getColor()
    { 
        return color; 
    }

    virtual double calculateArea() = 0; 
};

class Circle : public Shape 
{
private:
    double radius;

public:
    Circle(double r) 
    { 
        radius = r; 
    }

    double calculateArea() 
    {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape 
{
private:
    double length, breadth;

public:
    Rectangle(double l, double b) 
    {
        length = l;
        breadth = b;
    }

    double calculateArea() 
    {
        return length * breadth;
    }
};

int main() {
    Circle c1(5);
    Rectangle r1(4, 6);

    cout << "Circle Area: " << c1.calculateArea() << endl;
    cout << "Rectangle Area: " << r1.calculateArea() << endl;

    return 0;
}
