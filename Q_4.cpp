#include <iostream>
using namespace std;

class Shape 
{
public:
    virtual void displayDetails() = 0;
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
    void displayDetails() 
    {
        cout << "Circle with radius: " << radius 
             << "Area = " << 3.14159 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
private:
    double length, breadth;
public:
    Rectangle(double l, double b) 
    {
        length = l;
        breadth = b;
    }
    void displayDetails() 
    {
        cout << "Rectangle with length " << length << " and breadth " << breadth 
             << " | Area = " << length * breadth << endl;
    }
};

int main() 
{
    Shape* shapes[2];

    shapes[0] = new Circle(7);
    shapes[1] = new Rectangle(5, 10);

    for(int i=0; i<2; i++) 
    {
        shapes[i]->displayDetails();
    }

    for(int i=0; i<2; i++) 
    {
        delete shapes[i];
    }

    return 0;
}
