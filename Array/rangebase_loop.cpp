#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter the elements of the array: ";
    // for(int ele: arr){           In a range-based for loop, 'ele' only holds a copy of each element.
    //     cin>>ele;            Taking input into 'ele' won't update the original array—use 'int &ele' (reference) instead.
    // }

    for(int &ele: arr){           // Using a reference allows us to modify the original array elements directly.
        cin>>ele;
    }
    for(int ele: arr){    // This loop is for displaying the elements of the array.
        cout<<ele<<" ";
    }
    return 0;
}