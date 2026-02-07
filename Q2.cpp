// An architect wants to calculate the space covered by a circular fountain. Implement a solution to compute
// the area of a circle

#include<iostream>
#include<cmath>
using namespace std;
int main(){
double pi = M_PI;
int radius;
cout<<"Enter the Radius of the circular fountain: ";
cin>>radius;
float area= pi*pow(radius,2);
cout<<"Area is "<<area;
return 0;
}