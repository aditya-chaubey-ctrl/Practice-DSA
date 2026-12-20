#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter a num for which you want the multiplication table: ";
    cin>>a;
    for(int i = 1; i<=10;i++){
        cout<<a*i<<endl;
    }
    return 0;
}