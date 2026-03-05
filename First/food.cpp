#include <iostream>
using namespace std;

class Food {
public:
    virtual void prepare() = 0; 

    virtual void serve() {
        cout << "Food is being served." << endl;
    }
};

class Pizza : public Food {
public:
    void prepare()  {
        cout << "Preparing Pizza..." << endl;
    }
};

class Burger : public Food {
public:
    void prepare()  {
        cout << "Preparing Burger..." << endl;
    }
};

int main() {
    Food* f;
    Pizza p;
    Burger b;
    f = &p;          
    f->prepare();
    f->serve();
    cout << endl;
    f = &b;          
    f->prepare();
    f->serve();
    return 0;
}