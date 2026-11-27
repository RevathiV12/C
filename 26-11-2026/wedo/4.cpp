#include <iostream>
#include <iomanip>
using namespace std;

class Fare {
protected:
    double baseAmount;
public:
    Fare(double base = 0.0) : baseAmount(base) {}
    
    virtual double amount() const {
        return baseAmount;
    }
    
    virtual ~Fare() {}
};

class ExpressFare : public Fare {
private:
    double surcharge;
public:
    ExpressFare(double base = 0.0, double extra = 0.0)
        : Fare(base), surcharge(extra) {}
        
    double amount() const override {
        return baseAmount + surcharge;
    }
};

int main() {
    int choice;
    double base, surcharge = 0.0;

    cout << "1. Standard" << endl;
    cout << "2. Express" << endl;
    cout << "3. Compare" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter base fare: ";
    cin >> base;

    if (choice == 2 || choice == 3) {
        cout << "Enter express surcharge: ";
        cin >> surcharge;
    }

    Fare stdObj(base);
    ExpressFare expObj(base, surcharge);

    cout << fixed << setprecision(2);

    if (choice == 1) {
        Fare& ref = stdObj;
        cout << "Standard fare: " << ref.amount() << endl;
    } else if (choice == 2) {
        Fare& ref = expObj;
        cout << "Express fare: " << ref.amount() << endl;
    } else if (choice == 3) {
        Fare& stdRef = stdObj;
        Fare& expRef = expObj;
        cout << "Standard fare: " << stdRef.amount() << endl;
        cout << "Express fare: " << expRef.amount() << endl;
    }

    return 0;
}
