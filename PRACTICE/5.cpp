#include<iostream>
using namespace std;
class marks{
    public:
    int maths, science;
    marks(){
        cout<<"inside constructor"<<endl;
        cout<<"c++ object is created"<<endl;

    }
    ~marks(){
        cout<<"inside destructor"<<endl;
        cout<<"c++ object is destroyed"<<endl;
    }
};
    int main(){
marks m1,m2;
    return 0;

}