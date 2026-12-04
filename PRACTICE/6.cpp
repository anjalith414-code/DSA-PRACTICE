#include<iostream>
#include<string>
using namespace std;
class student{
    public :
    string name;
    void initialize(){
        name="ANJALI";
    }
    void display(){
        initialize();
        cout<<"student name="<<name;
    }
};
int main(){
    student s;
    s.display();
    return 0;


}