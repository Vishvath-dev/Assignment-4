#include <iostream>
using namespace std;

class LibraryItem {
protected:
    string title;
    int id;

public:
    LibraryItem(string t, int i) {
        this->title = t;   
        this->id = i;
    }

    virtual void display() = 0;   
};


class Book : public LibraryItem {
public:
    Book(string t, int i) : LibraryItem(t, i) {}

    void display() {
        cout << "Book ID: " << this->id << endl;
        cout << "Title: " << this->title << endl;
    }
};

int main() {

    LibraryItem* item;   

    Book b1("Object Oriented Programming", 101);

    item = &b1;
    item->display();

    return 0;
}