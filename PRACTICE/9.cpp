// write a program for nested function.
#include<iostream>
using namespace std;

    class student{
    public:
    string name;
    void initialize(){
    name="ANJALI";
}
void display(){
    initialize();
    cout<<"student name:"<< name;
}
    };
    int main(){
        student s;
        s.display();
        return 0;
    }
