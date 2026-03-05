#include <iostream>
using namespace std;

class Device {
protected:
    string brand;

public:
    void setBrand(string b) {
        brand = b;
    }
};

class SmartWatch : public Device {
public:
    void showInfo() {
        cout << "Smartwatch Brand: " << brand << endl;
        cout << "Feature: Heart Rate Monitoring" << endl;
    }
};

int main() {
    SmartWatch sw;

    sw.setBrand("FitPulse");
    sw.showInfo();

    return 0;
}