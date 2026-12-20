#include<iostream>

using namespace std;
int main(){
    char alphabet;
    cout<<"Enter the the alphabet: ";
    cin>>alphabet;
    alphabet = tolower(alphabet);  // upper case ko lower case me convert karne ke liye tolower function ka use kiya hai
    //toupper() lower case ko upper case me convert karne ke liye use hota hai
    switch(alphabet){
        case 'a':
        cout<<"The alphabet is vowel";
        break;
        case 'e':
        cout<<"The alphabet is vowel";  
        break;
        case 'i':
        cout<<"The alphabet is vowel";
        break;
        case 'o':
        cout<<"The alphabet is vowel";
        break;
        case 'u':
        cout<<"The alphabet is vowel";
        break;
        default:
        cout<<"The alphabet is consonant";
    }
    return 0;
}