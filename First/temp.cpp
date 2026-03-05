#include <iostream>
using namespace std;

class Temperature {
protected:
    int value;

public:
    void setValue(int value) {
        this->value = value;   
    }

    virtual void display() = 0;   
};

class Celsius : public Temperature {
public:
    void display() {
        cout << "Temperature in Celsius: " << this->value << " C" << endl;
    }
};

class Fahrenheit : public Temperature {
public:
    void display() {
        cout << "Temperature in Fahrenheit: " << this->value << " F" << endl;
    }
};

int main() {
    Temperature* t;  

    Celsius c;
    Fahrenheit f;

    c.setValue(30);
    f.setValue(86);

    t = &c;
    t->display();

    t = &f;
    t->display();

    return 0;
}