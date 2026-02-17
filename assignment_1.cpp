#include <iostream>
using namespace std;


class CadObj {
    public:
        // int x, y;

};

class Line : public CadObj {
    int x,y,x1,y1;
    public:
        Line() {}
        Line(int x, int y, int x1, int y1){
            this->x = x;
            this->y = y;
            this->x1 = x1;
            this->y1 = y1;
            cout<<"\nLine create:"<< x << " "<< y << " " << x1 << " " <<y1 << endl;
        }

        Line (Line& l) : x(l.x), y(l.y), x1(l.x1), y1(l.y1) {
            cout<<"This line is cloned : " << x << " "<< y << " " << x1 << " " <<y1 << endl;
        }

        void print(){
            cout<<"Line create:"<< x << " "<< y << " " << x1 << " " <<y1 << endl;
        }


};

class Circle : public CadObj {
    int x,y,radius;
    public:
        Circle(){}
        Circle(int x, int y, int radius){
            this->x = x;
            this->y = y;
            this->radius = radius;
            cout<<"\nCircle create:"<< x << " "<< y << ", with radius : " << radius << endl;
        }

        Circle (Circle& c) : x(c.x), y(c.y), radius(c.radius)  {
            cout<<"This circle is cloned : " << x << " "<< y << " , with radius : " << radius << endl;
        }
        
        void print() {
            cout<<"Circle create:"<< x << " "<< y << ", with radius : " << radius << endl;
        }
};

class Text : public CadObj {
    int x, y;
    string str;
    public: 
        Text() {}
        Text(int x, int y, string str) {
            this->x = x;
            this->y = y;
            this->str = str;
            cout << "Text at " << x << " " << y << " : " <<str << endl;
        }

        Text (Text &t) : x(t.x), y(t.y), str(t.str) {
            cout << "This text is cloned : " << x << " " << y << " : " << str <<endl;
        }

        void print() {
            cout << "Text at " << x << " " << y << " : " <<str << endl;
        }

        // ~Text() {
        //     cout<< "Deleted obj"<<endl;
        // }
};

int main () {
    bool exit = false;
    while (!exit){
        Line l,l1;
        Circle c,c1;
        Text t,t1;
        int choice;
        cout <<"1. Add Line" << endl << "2. Add Circle"<< endl <<"3. Add Text"<< endl << "4. Clone Object"<< endl << "5. Delete Object"<< endl << "6. List Objects" << endl <<"8. Exit" << endl;
        cout<< "Enter your choice : ";
        cin >> choice;
        int w,x,y,z;
        string str;
        // int a, b, e, d;
        // cin >> a >> b >> e >> d;
        switch (choice){
            case 1:
                // int w,x,y,z;
                cin>>w>>x>>y>>z;
                l = {w,x,y,z};
                break;

            case 2:
                // int w,x,y;
                cin>>w>>x>>y;
                c = {w, x, y};
                break;

            case 3:
                // int w,x;
                // string str;
                cin >> w >> x >> str;
                t = {w, x, str};
                break;
            
            case 4:
                cout << "\nClone Oject" << endl;
                int obj;
                cout<<"\n1. Line\n2. Circle \n3. Text\n";
                cin>>obj;
                if (obj == 1) {
                    l1 = {l};
                } else if (obj == 2){
                    c1 = (c);
                } else if (obj == 3){
                    t1 = {t};
                } else {
                    cout<<"Invalid \n";
                }
                break;

            case 5:
                cout << "Delete not implemented \n"; // not implemented
                break;
            
            case 6:
                l.print();
                c.print();
                t.print();
                cout << "\n Cloned Object : \n" ;
                l1.print();
                c1.print();
                t1.print();
                break;
            
            case 8:
                cout << "\nExiting....";
                exit=true;
            default:
                break;
        }
        
    }
            
    return 0;
}
