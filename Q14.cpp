/*Develop a menu-driven calculator program in C++ to perform basic arithmetic operations.
The program should continue executing based on the user's choice and display the result of each operation*/
#include<iostream>
using namespace std;
int main(){
    char opp = '\0';
    float n1,n2;
    cout<<"Calculator\n";
    cout<<"Enter your first number: ";
    cin>>n1;
    cout<<"Enter operator(-,+,*,/): ";
    cin>>opp;
    cout<<"Enter your second number: ";
    cin>>n2;
    if(opp == '-')
    cout<<"Result: "<<n1 - n2;
    else if(opp == '+')
    cout<<"Result: "<<n1+ n2;
    else if(opp == '*')
    cout<<"Result: "<<n1*n2;
    else if(opp=='/')
    cout<<"ResultL: "<< n1/n2;
    else
    cout<<"Invalid";

}