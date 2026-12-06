//write a program to check whether a queue is empty or full in c.
#include<iostream>
#include<queue>
using namespace std;
int main(){

    queue<int>q;
    if(q.empty()){
        cout<<"queue is empty"<<endl;
    }
    else{
        cout<<"queue is not empty"<<endl;
    }
    return 0;
}
