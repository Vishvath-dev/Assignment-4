#include <iostream>
using namespace std;

class Payment {
public:
    virtual void pay(double amount) = 0; 
    virtual void receipt() {
        cout << "Payment completed successfully." << endl;
    }
};

class UPI : public Payment {
public:
    void pay(double amount) {
        cout << "Paid Rs." << amount << " using UPI." << endl;
    }
};

class CreditCard : public Payment {
public:
    void pay(double amount) {
        cout << "Paid Rs." << amount << " using Credit Card." << endl;
    }
};

int main() {
    Payment *p;
    UPI u;
    CreditCard c;
    p = &u;   
    p->pay(2345);
    p->receipt();
    cout << endl;
    p = &c;   
    p->pay(5432);
    p->receipt();
    return 0;
}