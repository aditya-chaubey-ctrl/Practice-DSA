#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the range up to which you want to find the prime numbers: ";
    cin>>n;
    for(int i = 2; i <= n; i++){
        for(int j = 2; j <= i; j++){
            if(i % j == 0){
                cout << i << " is not a prime number" << endl;
                break;
            }
            else{
                cout << i << " is a prime number" << endl;
                break;
            }
        }
    }
    return 0;
}