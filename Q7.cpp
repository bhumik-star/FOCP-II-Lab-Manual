/*A game compares three players' scores to find who is ahead. Implement a solution to accept three scores
and identify the winner.*/
#include<iostream>
using namespace std;
int main(){
    //getting user input
    int arr[3]={};
    for(int i=0;i<3;i++){
        cout<<"Enter "<<i+1<<" number: ";
        cin>>arr[i];
    }
    //gettings max
    int max = arr[0];
    if (arr[0]<arr[1] && arr[1]>arr[2]) max = arr[1];
    else if(arr[0]<arr[2] && arr[2]>arr[1]) max =arr[2];
    //printing max
    cout<<"winner number is "<<max;
}