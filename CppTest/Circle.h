#pragma once
#include "CadObject.h"
class Circle : public CadObject
{
private:
	int x, y, r;

public:
	Circle(int a, int b, int radius);

	void display() const override;
	CadObject* clone() const override;
};

