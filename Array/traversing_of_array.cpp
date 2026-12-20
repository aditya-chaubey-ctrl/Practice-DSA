#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter the elements of the array";
    for(int i =0;i<5; i++){
        cin>>arr[i];
    }
    cout<<"the enetered elements are: ";
    for(int i =0;i<5; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;


    // traversing of array using range based for loop
    for(int ele: arr){    //es me jo int use hua hai vo hai datatype of the elements of the array kyu ki ye array me jo elements hai vo int type ke hai isliye int use hua hai
        cout<<ele<<" ";
    }
    return 0;
}