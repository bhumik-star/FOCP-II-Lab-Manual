/* A learning application analyzes numbers for mathematical properties.
Design a solution to check whether a given number is a Perfect number or an Armstrong number.*/
#include <iostream>
#include <cmath>
using namespace std;

    // Example: 6 = 1 + 2 + 3
bool isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return sum == n;
}


// Example: 153 = 1^3 + 5^3 + 3^3 
bool isArmstrong(int n) {
    int original = n, sum = 0;
    int temp=n,digits = 0;
    while(temp>0){
    digits++;
    temp/=10;
    }
    
    while (n > 0) {
        int digit = n % 10;
        sum += round(pow(digit, digits));
        n /= 10;
    }
    return sum == original;
}

int main() {

    int num;
    cout << "Enter a number: ";
    cin >> num;

    if (isPerfect(num)) 
    cout << num << " is a Perfect number." << endl;
    if (isArmstrong(num))
    cout << num << " is an Armstrong number." << endl;

    if (!isPerfect(num) && !isArmstrong(num))
    cout << num << " is neither Perfect nor Armstrong." << endl;
     
    return 0;
}