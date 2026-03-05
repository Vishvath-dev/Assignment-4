#include <iostream>
using namespace std;

class Student {
protected:
    int m1, m2;

public:
    void setMarks(int m1, int m2) {
        this->m1 = m1;   // this pointer
        this->m2 = m2;
    }

    virtual void calculateTotal() = 0;   // Pure virtual
};

class SchoolStudent : public Student {
public:
    void calculateTotal() {
        int total = this->m1 + this->m2;
        cout << "School Student Total: " << total << endl;
    }
};

class CollegeStudent : public Student {
public:
    void calculateTotal() {
        int total = this->m1 + this->m2;
        cout << "College Student Total: " << total << endl;
    }
};

int main() {
    Student* s;   // Dynamic binding

    SchoolStudent s1;
    CollegeStudent s2;

    s1.setMarks(40, 35);
    s2.setMarks(50, 45);

    s = &s1;
    s->calculateTotal();

    s = &s2;
    s->calculateTotal();

    return 0;
}