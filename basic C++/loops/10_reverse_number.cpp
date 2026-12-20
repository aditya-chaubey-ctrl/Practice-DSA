#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter a num: ";
    cin>>n;
    int rev = 0;
    int p;
    while(n!= 0){
        p = n%10;
        n = n/10;
        rev = rev*10 + p;
    }
    cout<<rev;
    return 0;
}