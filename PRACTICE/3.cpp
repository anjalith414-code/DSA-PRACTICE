//write a program in c++ for friend function.
#include<iostream>
using namespace std;
class sample{
    int a,b;
public:
void set_value(){

a=7;
b=23;

}
friend float mean(sample s);
};
float mean(sample s){
    return (s.a+s.b)/2.0;
}
int main(){
    sample x;
    x.set_value();
    cout<<"mean value"<<mean(x);
    return 0;
}