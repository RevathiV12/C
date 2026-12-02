#include <iostream>
#include <string>
using namespace std;
class ParkingLot {
private:
    int capacity;   
    int occupied;
public:
    ParkingLot() {
        capacity = 20;
        occupied = 0;
    }
    ParkingLot(int c) {
        capacity = c;
        occupied = 0;
    }
    void display(string label) {
        cout << label << " capacity " << capacity << ", occupied " << occupied << endl;
    }
};
int main() {
    int customCap;
    cout << "Enter the custom parking capacity: ";
    cin >> customCap;
    ParkingLot standardLot;
    ParkingLot customLot(customCap);
    standardLot.display("Standard");
    customLot.display("Custom");
    return 0;
}
