// A shopkeeper wants to calculate the total bill amount after applying a 20% discount on the purchase.
// Implement a solution to accept item no., quantity, and unit price. Compute the amount and apply 20% discount.
#include<iostream>
using namespace std;
int main(){
int inum,quantity,unitprice;
cout<<"Enter item no. ";
cin>>inum;
cout<<"\nEnter quantity: ";
cin>>quantity;
cout<<"\nEnter unit price: ";
cin>>unitprice;
int total = quantity*unitprice;
total -=int(0.2*total);

cout<<"final amt: "<< total;
return 0;
}