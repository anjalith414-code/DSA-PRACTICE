//find the sum of an array
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,0,3,0,4,0,5};
    int sum =0;
    for(int i=0;i<8;i++){
        sum=sum+arr[i];
    }
        cout<<"sum="<<sum;
    

    return 0;

}