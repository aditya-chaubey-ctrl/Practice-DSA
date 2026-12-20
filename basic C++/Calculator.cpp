#include<iostream>
using namespace std;
int main(){
    int a, b;
    cout<<"enter the two variables: ";
    cin>>a>>b;
    char op;
    cout<<"Enter the operation you want to perform(+,-,*,/,%): ";
    cin>>op;
    switch(op){
        case '+':
            cout<<"Result: "<<a+b;
            break;
        case '-':
            cout<<"Result: "<<a-b;
            break;
        case '*':
            cout<<"Result: "<<a*b;
            break;
        case '/':
            cout<<"Result: "<<a/b;
            break;
        case '%':
            cout<<"Result: "<<a%b;
            break;
        default:
            cout<<"Invalid operation";
    }
    return 0;
}