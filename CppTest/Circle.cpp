#include <iostream>
#include "Circle.h"

using namespace std;

Circle::Circle(int a, int b, int radius) : x(a), y(b), r(radius) {}

void Circle::display() const {
	cout << "Circle " << x << " " << y << " " << r << " ";
}

CadObject* Circle::clone() const {
	return new Circle(*this);
}