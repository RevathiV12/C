#include <iostream>
using namespace std;

// Function definition
double triangleArea(double base, double height) {
    return 0.5 * base * height;
}

int main() {
    double base, height;
    
    // Read base and height
    cin >> base >> height;
    
    // Call the function and store the returned area
    double area = triangleArea(base, height);
    
    // Display the area in main
    cout << area << endl;
    
    return 0;
}
