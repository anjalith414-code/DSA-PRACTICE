// write a program for constructor.
#include<iostream>
using namespace std;
class example{
    int a,b;
    public:
    example()//constructor
    {
        a=7;
        b=23;
        
    }
    void display(){
        cout<<"Value: "<<a<<" "<<b;
    }
};
int main(){
    example x;
    x.display();
    return 0;

    
}