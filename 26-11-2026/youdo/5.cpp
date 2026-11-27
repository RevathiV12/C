#include <iostream>
#include <iomanip>
using namespace std;

class Ticket {
protected:
    int quantity;
    double unitPrice;
public:
    Ticket(int qty = 0, double price = 0.0)
        : quantity(qty), unitPrice(price) {}

    virtual double total() const {
        return quantity * unitPrice;
    }

    virtual ~Ticket() {}
};

class SeniorTicket : public Ticket {
public:
    SeniorTicket(int qty = 0, double price = 0.0)
        : Ticket(qty, price) {}

    double total() const override {
        return quantity * (unitPrice * 0.80);
    }
};

int main() {
    int choice, quantity;
    double unitPrice;

    cout << "1. Regular" << endl;
    cout << "2. Senior" << endl;
    cout << "3. Compare" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter unit price: ";
    cin >> unitPrice;

    Ticket regObj(quantity, unitPrice);
    SeniorTicket senObj(quantity, unitPrice);

    cout << fixed << setprecision(2);

    if (choice == 1) {
        Ticket& ref = regObj;
        cout << "Regular total: " << ref.total() << endl;
    } else if (choice == 2) {
        Ticket& ref = senObj;
        cout << "Senior total: " << ref.total() << endl;
    } else if (choice == 3) {
        Ticket& regRef = regObj;
        Ticket& senRef = senObj;
        cout << "Regular total: " << regRef.total() << endl;
        cout << "Senior total: " << senRef.total() << endl;
    }

    return 0;
}
