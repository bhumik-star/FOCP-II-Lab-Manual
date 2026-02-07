/*A civil engineer classifies a triangle design as equilateral, isosceles, or scalene. Implement a solution to
check the triangle type based on its sides.*/
#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    
    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;
    
    if (a + b > c && b + c > a && a + c > b) {
        if (a == b && b == c) 
            cout << "Equilateral triangle" << endl;
        else if (a == b || b == c || a == c) 
            cout << "Isosceles triangle" << endl;
        else 
            cout << "Scalene triangle" << endl;
        
    } else {
        cout << "Not a valid triangle" << endl;
    }
    
    return 0;
}