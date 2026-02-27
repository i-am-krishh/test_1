#pragma once
#include "CadObject.h"
class Line: public CadObject
{
private:
	int x1, y1, x2, y2;

public:
	Line(int a, int b, int c, int d);

	void display() const override;
	CadObject* clone() const override;
};

