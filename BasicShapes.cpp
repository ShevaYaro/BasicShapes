#define _USE_MATH_DEFINES

#include <iostream>
#include <string>
#include <vector>
#include <cmath> // For M_PI

using namespace std;

// abstract base class called BasicShape
class BasicShape {
private:
    double area;
    string name;

public:
    double getArea() const {
        return area;
    }

    void setArea(double a) {
        area = a;
    }

    string getName() const {
        return name;
    }

    void setName(string n) {
        name = n;
    }

    virtual void calcArea() = 0;

    virtual ~BasicShape() {}
};

// Derive a class from BasicShape that is called Circle
class Circle : public BasicShape {
private:
    double xCenter;
    double yCenter;
    double radius;

public:
    // Constructor
    Circle(double x, double y, double r, string n = "Circle") {
        xCenter = x;
        yCenter = y;
        radius = r;

        setName(n);
        calcArea();
    }

    void calcArea() override {
        double calculatedArea = M_PI * radius * radius;
        setArea(calculatedArea);
    }

    // Provide getters for each instance variable
    double getXCenter() const { return xCenter; }
    double getYCenter() const { return yCenter; }
    double getRadius() const { return radius; }
};

class Rectangle : public BasicShape {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w, string n = "Rectangle") {
        length = l;
        width = w;

        setName(n);
        calcArea();
    }

    void calcArea() override {
        double calculatedArea = length * width;
        setArea(calculatedArea);
    }

    double getLength() const { return length; }
    double getWidth() const { return width; }
};

// Derive a class from Rectangle that is called Square
class Square : public Rectangle {
private:
    double side;

public:
    Square(double s, string n = "Square") : Rectangle(s, s, n) {
        side = s;

        setName(n);
    }

    // Provide a getter function for instance variable side
    double getSide() const { return side; }
};

int main() {
    // Define an array of BasicShape pointers
    const int SIZE = 5;
    BasicShape* shapes[SIZE];

    // Fill it with two Rectangle objects, two Circle objects, and one Square object
    shapes[0] = new Rectangle(10.0, 5.0, "Rectangle A");
    shapes[1] = new Rectangle(4.0, 6.0, "Rectangle B");
    shapes[2] = new Circle(0.0, 0.0, 5.0, "Circle X");
    shapes[3] = new Circle(2.0, 3.0, 10.0, "Circle Y");
    shapes[4] = new Square(4.0, "Square One");

    // Loop through the array and display the name and area
    cout << "--- Shape Details ---" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Shape Name: " << shapes[i]->getName() << endl;
        cout << "Area:       " << shapes[i]->getArea() << endl;
        cout << "---------------------" << endl;
    }

    // Clean up memory
    for (int i = 0; i < SIZE; i++) {
        delete shapes[i];
    }

    return 0;
}