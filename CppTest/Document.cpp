#include <iostream>
#include "Document.h"

using namespace std;

void Document::addObject(CadObject* obj) {
	objects.push_back(obj);
}

void Document::listObjects() const {
	if (objects.empty()) {
		cout << "No object available\n";
		return;
	}

	for (int i = 0; i < objects.size(); i++) {
		cout << i << ": ";
		objects[i]->display();
	}
}

void Document::deleteObject(int index) {
	if (index < 0 || index >= objects.size()) {
		cout << "Invalid index.\n";
		return;
	}

	cout << "deleted obj: ";
	objects[index]->display();
	cout << endl;

	delete objects[index];
	objects.erase(objects.begin() + index);
	cout << "Object deleted.\n";
}

void Document::cloneObject(int index) {
	if (index < 0 || index >= objects.size()) {
		cout << "Invalid index.\n";
		return;
	}

	objects.push_back(objects[index]->clone());
	cout << "Object cloned.\n";
}

Document::~Document() {
	for (auto obj : objects) {
		delete obj;
	}
}