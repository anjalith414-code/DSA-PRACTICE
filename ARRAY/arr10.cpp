// searching an element in an array 
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 15, 20, 25, 30};
    int search;
    cout << "Enter the element to search: ";
    cin >> search;
    bool found = false;
    for(int i = 0; i < 5; i++) {
        if(arr[i] == search) {
            cout << "Element found at index " << i << endl;
            found = true;
            break;
        }
    }
    if(!found) {
        cout << "Element not found" << endl;
    }
    return 0;
}
    