// write a program for this pointer.
#include <iostream>
using namespace std;

class Student {
    int rollno;

public:
    void setData(int rollno) {
        this->rollno = rollno;
    }

    void display() {
        cout << "Roll Number: " << rollno;
    }
};

int main() {
    Student s;

    s.setData(101);
    s.display();

    return 0;
}
