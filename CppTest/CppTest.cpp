// CppTest.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Document.h"
#include "Line.h"
#include "Circle.h"
#include "Text.h"

using namespace std;

int main()
{
    Document doc;

    int choice;

    while (true) {
        cout << "\n===== CAD Object Management =====\n";
        cout << "1. Add Line\n";
        cout << "2. Add Circle\n";
        cout << "3. Add Text\n";
        cout << "4. Clone Object\n";
        cout << "5. Delete Object\n";
        cout << "6. List Objects\n";
        cout << "7. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            int x1, y1, x2, y2;
            cin >> x1 >> y1 >> x2 >> y2;
            doc.addObject(new Line(x1, y1, x2, y2));
        }
        else if (choice == 2) {
            int x, y, r;
            cin >> x >> y >> r;
            doc.addObject(new Circle(x, y, r));
        }
        else if (choice == 3) {
            int x, y;
            string msg;
            cin >> x >> y;
            cin.ignore();
            getline(cin, msg);
            doc.addObject(new Text(x, y, msg));
        }
        else if (choice == 4) {
            int index;
            cin >> index;
            doc.cloneObject(index);
        }
        else if (choice == 5) {
            int index;
            cin >> index;
            doc.deleteObject(index);
        }
        else if (choice == 6) {
            doc.listObjects();
        }
        else if (choice == 7) {
            break;
        }
        else {
            cout << "Invalid choice.\n";
        }
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
