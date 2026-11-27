#include <iostream>
#include <iomanip>
using namespace std;

class CafeBill {
public:
    double total(int quantity, double unitPrice) {
        return quantity * unitPrice;
    }

    double total(int quantity, double unitPrice, double packingCharge) {
        return (quantity * unitPrice) + packingCharge;
    }
};

int main() {
    CafeBill bill;
    int choice, quantity;
    double unitPrice;

    cout << "1. Ordinary order" << endl;
    cout << "2. Takeaway order" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter unit price: ";
    cin >> unitPrice;

    cout << fixed << setprecision(2);

    if (choice == 1) {
        cout << "Bill amount: " << bill.total(quantity, unitPrice) << endl;
    } else if (choice == 2) {
        double packingCharge;
        cout << "Enter packing charge: ";
        cin >> packingCharge;
        cout << "Bill amount: " << bill.total(quantity, unitPrice, packingCharge) << endl;
    }

    return 0;
}
