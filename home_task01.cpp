#include <iostream>
#include <cmath> 
using namespace std;

class Shape {
protected:
    double radius; 
public:
    
    Shape(double r) : radius(r) {}
};

class Circle : public Shape {
public:
    Circle(double r) : Shape(r) {}

    double calculateArea() {
    return 3.14159 * radius * radius;
    }

    void display() {
        cout << "Radius: " << radius << endl;
        cout << "Area of Circle: " << calculateArea() << endl;
    }
};

int main() {
    double r;
    cout << "Enter the radius of the circle: ";
    cin >> r;

    
    Circle myCircle(r);
    myCircle.display();

    return 0;
}