//  A student wants to swap the values of two variables for practising coding basics.
// Implement a solution to swap two numbers using different techniques.
#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int num1,num2,temp;
    cout<<"enter num1: ";
    cin>>num1;
    cout<<"enter num2: ";
    cin>>num2;
    temp = num2;
    num2=num1;
    num1=temp;
    cout<<"num1 and num2 are : "<<num1<<setw(5)<<num2;
}