#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enetr a num: ";
    cin>>n;
    int digit = 0;
    int p;
    while(n!=0){
        p = n%10;
        digit = p+digit;

        n = n/10;
    }
    cout<<digit;
    return 0;
}
