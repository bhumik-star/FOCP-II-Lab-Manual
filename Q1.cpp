#include<iostream>
using namespace std;

int main(){
int stud1,stud2,stud3;
cout<<"Enter Marks of 3 students:\n";
cin>>stud1>>stud2>>stud3;
float avg = float(stud1+stud2+stud3)/3;
cout<<"The average marks are "<<avg;
return 0;
}