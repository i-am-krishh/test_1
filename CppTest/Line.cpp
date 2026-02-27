#include <iostream>
#include "Line.h"

using namespace std;

Line::Line(int a, int b, int c, int d) : x1(a), y1(b), x2(c), y2(d) {}

void Line::display() const {
    cout << "LINE " << x1 << " " << y1 << " " << x2 << " " << y2 << endl;
}

CadObject* Line::clone() const {
    return new Line(*this);
}
