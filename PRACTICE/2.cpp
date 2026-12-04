// write a c++ program for fuction overloading.
#include<iostream>
using namespace std;
int add (int a, int b){
    return a+b;
}
double add (double a,double b){
    return a+b;

}
int add (int a,int b,int c){
    return a+b+c;
}
int main(){
cout<<add(7,23)<<endl;
cout<<add(0.7,2.3)<<endl;
cout<<add(7,23,07)<<endl;
return 0;
}
