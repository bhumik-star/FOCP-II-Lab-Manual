/*A wholesale supplier applies 10% discount if the order > 1000 items. Implement a solution to compute total
expenses and apply a discount accordingly.*/
#include <iostream>
using namespace std;

int main() {
    int quantity;
    float price, totalExpenses;
    
    cout << "Enter quantity of items: ";
    cin >> quantity;
    
    cout << "Enter price per item: ";
    cin >> price;
    
    totalExpenses = quantity * price;
    if (quantity > 1000) {
        totalExpenses = totalExpenses * 0.9;
        cout << "10% discount applied!" << endl;
    }
    
    cout << "Total expenses: ₹" << totalExpenses << endl;
    
    return 0;
}