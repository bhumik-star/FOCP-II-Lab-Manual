//  A network security system generates prime numbers in a range for encryption key pools. Implement a
// solution to find all prime numbers within a given range.

#include <iostream>
#include <vector>
using namespace std;

void findPrimes(int start, int end) {
    vector<bool> isPrime(end + 1, true);
    isPrime[0] = isPrime[1] = false;
    
    for (int i = 2; i * i <= end; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= end; j += i) {
                isPrime[j] = false;
            }
        }
    }
    
    cout << "Prime numbers between " << start << " and " << end << ":\n";
    for (int i = start; i <= end; i++) {
        if (isPrime[i]) {
            cout << i << " ";
        }
    }
    cout << endl;
}

int main() {
    int start, end;
    cout << "Enter start of range: ";
    cin >> start;
    cout << "Enter end of range: ";
    cin >> end;
    findPrimes(start, end);
    return 0;
}