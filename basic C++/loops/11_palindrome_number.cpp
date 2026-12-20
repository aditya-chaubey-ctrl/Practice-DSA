#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enetr a num: ";
    cin>>n;
    int rev = 0;
    int m = n;
    int p;
    while(n!=0){
        p = n%10;
        n = n/10;
        rev = rev*10 + p; 
    }
    cout<<rev<<endl;
    if(m == rev){
        cout<<"The num is palindrom."<<endl;
    }
    else{
        cout<<"The num is not palidrom."<<endl;
    }
    return 0;
}