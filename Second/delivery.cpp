#include <iostream>
using namespace std;

class Delivery {
public:
    void fly() {
        cout << "Driver started" << endl;
    }
};

class DeliveryGuy : public Delivery {
public:
    void loadPackage() {
        cout << "Package loaded into Vehicle." << endl;
    }
};

class ExpressDelivery : public DeliveryGuy {
public:
    void deliver() {
        cout << "Package delivered quickly!" << endl;
    }
};

int main() {
    ExpressDelivery d;

    d.fly();
    d.loadPackage();
    d.deliver();

    return 0;
}