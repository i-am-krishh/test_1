#pragma once
#include <string>
#include "CadObject.h"

using namespace std;

class Text : public CadObject
{
private:
	int x, y;
	string content;

public:
	Text(int a, int b, const string& msg);

	void display() const override;
	CadObject* clone() const override;
};

