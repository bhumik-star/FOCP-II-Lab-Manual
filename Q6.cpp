// An HR system needs to calculate employees’ net salaries, including a fixed 12% bonus for each worker.
// Implement a solution to accept the number of employees and their basic salary. Compute bonus, net salary, and
// display results.

#include<iostream>
using namespace std;
int main(){
    int emp,salary;
    cout<<"Enter the number of employees: ";
    cin>>emp;
    cout<<"Enter the basic salary: ";
    cin>>salary;
    float bonus;int netsal;
    bonus = salary*0.12;
    netsal = salary+bonus;
    cout<<"bonus: "<<bonus<<endl<<"netsalary: "<<netsal;

}