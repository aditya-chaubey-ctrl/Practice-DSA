#include<iostream>
using namespace std;
int main(){
    int arr[5];
    for(int &ele: arr){
        cin>>ele;
    }
    int iteam;
    cout<<"Enter the element you want to search: ";
    cin>>iteam;
    for(int i=0;i<5;i++){
        if(iteam == arr[i]){
            cout<<"the element is at index "<<i;
            break;
        }
    }
    return 0;
}