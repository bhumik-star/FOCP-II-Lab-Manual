/*A monitoring system generates a sequence of numeric event IDs from 1 to N.
To make logs easier to analyse, the system applies tags to certain events based on predefined rules:
• Events whose ID is divisible by 3 are tagged as “Buzz”
• Events whose ID is divisible by 5 are tagged as “Fuzz”
• Events divisible by both 3 and 5 receive both tags*/

#include<iostream>
#include<cstdlib>
using namespace std;
int main(){
    int num;
    cin>>num;
    int arr[num]={};
    for(int i =0;i<num;i++) arr[i] = i+1;
    for(int i=0;i<num;i++){
        if(arr[i]%3==0) cout<<"Buzz";
        if(arr[i]%5==0) cout<<"Fuzz";

        cout<<endl;
    } 
}