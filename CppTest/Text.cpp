#include <iostream>
#include "Text.h"

using namespace std;

Text::Text(int a, int b, const string& msg) : x(a), y(b), content(msg) {}

void Text::display() const {
	cout << "Text " << x << " " << y << " " << content << endl;
}

CadObject* Text::clone() const {
	return new Text(*this);
}