#pragma once
#include<vector>
#include "CadObject.h"
class Document
{
private:
	vector<CadObject*> objects;
public:
    void addObject(CadObject* obj);
    void listObjects() const;
    void deleteObject(int index);
    void cloneObject(int index);

    ~Document();
};

