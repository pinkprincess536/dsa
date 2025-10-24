#include <iostream>
using namespace std;

class Circle {
    private:
        double radius; // Private member variable

    public:
        // Constructor to initialize radius
        Circle(double r) {
            radius = r;
        }

        // Member function to calculate the area
        double calculateArea() {
            return 3.14 * radius * radius;
        }

        // Member function to calculate the circumference
        double calculateCircumference() {
            return 2 * 3.14 * radius;
        }
};

int main() {
    // Create an object of the Circle class
    Circle c1(5.0); // Initialize with a radius of 5.0

    // Output the area and circumference
    cout << "Area of the circle: " << c1.calculateArea() << endl;
    cout << "Circumference of the circle: " << c1.calculateCircumference() << endl;

    return 0;
}