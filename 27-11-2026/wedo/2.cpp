#include <iostream>

using namespace std;

// Define class Board with public members
class Board {
public:
    int length;
    int width;

    // Member function returning the product of length and width
    int area() {
        return length * width;
    }
};

int main() {
    Board b;
    if (cin >> b.length >> b.width) {
        
        cout << "Area " << b.area() << " square centimetres" << endl;
    }

    return 0;
}
