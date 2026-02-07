// A data analytics tool finds the maximum sales figure from multiple entries.
// Implement a solution to accept ‘n’ numbers and display the largest.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the length of the number array: ";
    cin>>n;
    int arr[n]={};
    for(int i=0;i<n;i++){
        cout<<i+1<<". Enter Number: ";
        cin>>arr[i];
    }
    int max = arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max) max = arr[i];
    }
    cout<<"Max number: ";
    cout<<max;
}