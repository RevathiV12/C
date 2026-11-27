#include <iostream>
using namespace std;

class VolumeCalculator {
public:
    int volume(int side) {
        return side * side * side;
    }

    int volume(int length, int width, int height) {
        return length * width * height;
    }
};

int main() {
    VolumeCalculator calc;
    int choice;

    cout << "1. Cube" << endl;
    cout << "2. Rectangular carton" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        int side;
        cout << "Enter side: ";
        cin >> side;
        cout << "Volume: " << calc.volume(side) << " cubic centimetres" << endl;
    } else if (choice == 2) {
        int length, width, height;
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;
        cout << "Enter height: ";
        cin >> height;
        cout << "Volume: " << calc.volume(length, width, height) << " cubic centimetres" << endl;
    }

    return 0;
}
