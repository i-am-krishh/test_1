
#pragma once
#include <memory>

using namespace std;

class CadObject
{
public:
	virtual ~CadObject() {}

	virtual void display() const = 0;
	virtual CadObject* clone() const = 0;
};

