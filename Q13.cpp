/*A mathematics tool computes the exact roots of a quadratic equation for teaching purposes. Implement a
solution to calculate the roots of a quadratic equation*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    float a, b, c;
    cout << "Enter coefficients a, b, c: ";
    cin >> a >> b >> c;
    
    if (a == 0) {
        cout << "Not a quadratic equation." << endl;
        return 0;
    }
    
    float discriminant = b * b - 4 * a * c;
    
    if (discriminant > 0) {
        float root1 = (-b + sqrt(discriminant)) / (2 * a);
        float root2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Root 1: " << root1 << endl;
        cout << "Root 2: " << root2 << endl;
    } else if (discriminant == 0) {
        float root = -b / (2 * a);
        cout << "Root: " << root << endl;
    } else {
        cout << "No real roots (discriminant is negative)" << endl;
    }
    
    return 0;
}
