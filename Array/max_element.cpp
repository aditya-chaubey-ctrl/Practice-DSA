#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter the elements of the array: ";  
    for(int &ele: arr){
        cin>>ele;
    }

    int max = arr[0];

    for(int i=0; i<5;i++){
        if(max<arr[i]){
            max = arr[i];

        }
    }
    cout<<"Max value in the array = "<<max;
    return 0;
}
