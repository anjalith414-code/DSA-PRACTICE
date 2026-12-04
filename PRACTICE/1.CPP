// WRITE A C++ PROGRAM FOR SCOPE RESOLITION OPERATOR.
#include<iostream>
using namespace std;
int x= 10;//global variable
int main(){
    int x=100;//local varisble
    cout<<"local x ="<<x<<endl;
    cout<<"global x ="<<::x<<endl;
    return 0;

}