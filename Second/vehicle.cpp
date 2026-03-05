#include <iostream>
using namespace std;

class Vehicle {
protected:
    string vehicleName;

public:
    void getVehicle() {
        cout << "Enter vehicle name: ";
        cin >> vehicleName;
    }
};

class Rental : public Vehicle {
protected:
    int price;

public:
    void getPrice() {
        cout << "Enter rental price per day: ";
        cin >> price;
    }
};

class Booking : public Rental {
public:
    void showDetails() {
        cout << endl;
        cout << "Vehicle: " << vehicleName << endl;
        cout << "Rental Price per day: " << price << endl;
        cout << "Vehicle booked successfully." << endl;
    }
};

int main() {

    Booking b;

    b.getVehicle();
    b.getPrice();

    b.showDetails();

    return 0;
}