#include <iostream>
using namespace std;
class BoardCalculator {
public:
    int area(int side) {
        return side * side;
    }
    double area(double length, double width) {
        return length * width;
    }
};
int main() {
    BoardCalculator calc;
    int choice;
    cout << "1. Square\n";
    cout << "2. Rectangle\n";
    cout << "Enter choice: ";
    cin >> choice;
    if (choice == 1) {
        int side;
        cout << "Enter side: ";
        cin >> side;
        double result = calc.area(side);
        cout << "Area: " << result << " square metres\n";
    } else if (choice == 2) {
        double length, width;
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;
        double result = calc.area(length, width);
        cout << "Area: " << result << " square metres\n";
    }
    return 0;
}
