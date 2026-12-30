#include <iostream>
#include <string>
using namespace std;

// activity 1
double circleArea (double r) {
    return 3.14159 * r * r;
}

double cylinderVolume(double r, double h) {
    return circleArea(r) * h;
}

double coneVolume (double r, double h) {
    return cylinderVolume(r, h) / 3.0;
}

int main() {
    double radius = 10.0;
    double height = 30.0;
    cout << "Circle area = " << circleArea(radius) << endl;
    cout << "Cylinder volume = " << cylinderVolume(radius, height) << endl;
    cout << "Cone volume = " << coneVolume(radius, height) << endl;
}
