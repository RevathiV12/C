#include <iostream>
#include <iomanip>
using namespace std;

class Delivery {
protected:
    double weight;
public:
    Delivery(double w = 0.0) : weight(w) {}

    virtual double charge() const {
        return weight * 50.0;
    }

    virtual ~Delivery() {}
};

class PriorityDelivery : public Delivery {
private:
    double serviceFee;
public:
    PriorityDelivery(double w = 0.0, double fee = 0.0)
        : Delivery(w), serviceFee(fee) {}

    double charge() const override {
        return Delivery::charge() + serviceFee;
    }
};

int main() {
    int choice;
    double weight, serviceFee = 0.0;

    cout << "1. Standard delivery" << endl;
    cout << "2. Priority delivery" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter weight: ";
    cin >> weight;

    if (choice == 2) {
        cout << "Enter service fee: ";
        cin >> serviceFee;
    }

    Delivery stdDelivery(weight);
    PriorityDelivery prioDelivery(weight, serviceFee);

    Delivery& ref = (choice == 2) ? static_cast<Delivery&>(prioDelivery) : stdDelivery;

    cout << fixed << setprecision(2);
    cout << "Delivery charge: " << ref.charge() << endl;

    return 0;
}
