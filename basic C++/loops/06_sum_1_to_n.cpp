#include<iostream>
using namespace std;
int main(){
    int sum = 0;
    int n;
    cout<<"enter a number to find the sum from 1 to n: ";
    cin>>n;
    int i = 1;
    while(i<=n){
        sum = sum+i;
        i++;
    }
    cout<<"The sum from 1 to "<<n<<" is: "<<sum<<endl;
    return 0;
}