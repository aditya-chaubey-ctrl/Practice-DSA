#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter the num fron which you want the output: ";
    cin>>num;
    do{
        cout<<num<<endl;
        num--;
    }while(num>=0);

    return 0;
}