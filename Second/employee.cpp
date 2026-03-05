#include <iostream>
using namespace std;

class Employee {
protected:
    string name;

public:
    void getName() {
        cout << "Enter employee name: ";
        cin >> name;
    }
};

class Manager : public Employee {
public:
    void showManager() {
        cout << "Manager Name: " << name << endl;
        cout << "Role: Managing team and projects." << endl;
    }
};

class Developer : public Employee {
public:
    void showDeveloper() {
        cout << "Developer Name: " << name << endl;
        cout << "Role: Writing and maintaining code." << endl;
    }
};

int main() {

    Manager m;
    Developer d;

    cout << "Manager Details" << endl;
    m.getName();
    m.showManager();

    cout << endl;

    cout << "Developer Details" << endl;
    d.getName();
    d.showDeveloper();

    return 0;
}