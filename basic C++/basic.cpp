#include<iostream> //jo bhi # se start ho rha hai = pre processor directive
 //iostream ye ek header file hai jo input output ke liye use hota hai
using namespace std;  //Allows us to use standard C++ names without writing std:: every time.
int main (){
    std::cout<<"hello world";  //std:: tab use hoga jab using namespace std; nahi likha ho
    return 0;
}