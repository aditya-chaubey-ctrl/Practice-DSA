#include<iostream>
using namespace std;
int main(){
    int fact = 1;
    int n;
    cout<<"Enter the number to find the factorial: ";
    cin>>n;
    do{
        fact = fact*n;
        n--;
    }while(n>0);
    cout<<"The factorial is: "<<fact<<endl;
    return 0;
}