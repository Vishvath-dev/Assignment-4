#include <iostream>
using namespace std;

class Course {
protected:
    string courseName;

public:
    void getCourse() {
        cout << "Enter course name: ";
        cin >> courseName;
    }
};

class Instructor {
protected:
    string instructorName;

public:
    void getInstructor() {
        cout << "Enter instructor name: ";
        cin >> instructorName;
    }
};

class OnlineCourse : public Course, public Instructor {
public:
    void startCourse() {
        cout << "Course: " << courseName << endl;
        cout << "Instructor: " << instructorName << endl;
        cout << "Course has started." << endl;
    }
};

class AdvancedCourse : public OnlineCourse {
public:
    void certificate() {
        cout << "Certificate will be provided after completion." << endl;
    }
};

int main() {

    AdvancedCourse c;

    c.getCourse();
    c.getInstructor();

    cout << endl;

    c.startCourse();
    c.certificate();

    return 0;
}