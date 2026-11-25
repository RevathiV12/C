#include <iostream>
using namespace std;

// Base class
class Site {
public:
    int locationCode; // Public in Site as required
};

// Protected inheritance: public members of Site become protected in Section
class Section : protected Site {
};


public:
    void setLocationCode(int code) {
        locationCode = code; 

    int getLocationCode() const {
        return locationCode; 
    }
};
int main() {
    int code;
    cout << "Enter the location code: ";
    cin >> code;
    if (code < 1 || code > 99) {
        cout << "Invalid location code. Must be between 1 and 99." << endl;
        return 1;
    }
    Shelf* shelf = new Shelf();
    shelf->setLocationCode(code);
    cout << "Shelf location: " << shelf->getLocationCode() << endl;
    delete shelf;
    return 0;
}
