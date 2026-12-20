#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter the elements of the array: ";
    for(int &ele: arr){
        cin>>ele;
    }
    cout<<"Array before reversing: ";
    for(int ele: arr){
        cout<<ele<<" ";
    }
    cout<<endl;
    int arr2[5];
    for(int i=0;i<5;i++){
        arr2[i] = arr[4-i];
    }
    cout<<"array after reversing: ";
    for(int ele: arr2){
        cout<<ele<<" ";
    }

    return 0;
}