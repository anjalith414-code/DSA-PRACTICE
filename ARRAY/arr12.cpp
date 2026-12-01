//remove duplicates from an array
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,1,2,2,3,3,3};
    int i=0; 
    for(int j=1;j<7;j++){
        if(arr[i]!=arr[j]){
            arr[i+1]=arr[j];
            i++;
        }
    }
    cout<<"unique elements=";
    for (int k=0;k<=i;k++){
        cout<<arr[k]<<" ";
    }
    cout<<"\n total unique elements="<<i+1;

    
    return 0;
}