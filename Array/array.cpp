#include<iostream>
using namespace std;
int main(){
    int arr[5] = {1,2,3,4,5};
    // arr[] = {1,2,3,4,5};
    cout<<arr[0]<<endl;
    arr[0] = 10;
    cout<<arr[0]<<endl;
    int size = sizeof(arr)/sizeof(arr[0]);
    
    cout<<size<<endl;
    return 0;
}