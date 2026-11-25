#include <iostream>
using namespace std;
class Vehicle {
protected:
    int id;
public:
    void setID(int vehicleID) {
        id = vehicleID;
    }
    virtual void printDetails() const = 0; 
};
class Bus : public Vehicle {
private:
    int seatCount;
public:
    void setSeatCount(int seats) {
        seatCount = seats;
    }
    void printDetails() const override {
        cout << "Bus " << id << ": " << seatCount << " seats" << endl;
    }
};
class Van : public Vehicle {
private:
    int payload;
public:
    void setPayload(int kg) {
        payload = kg;
    }
    void printDetails() const override {
        cout << "Van " << id << ": " << payload << " kg" << endl;
    }
};
int main() {
    int busID, seats, vanID, payload;
    cout << "Enter the bus ID: ";
    cin >> busID;
    cout << "Enter the seat count: ";
    cin >> seats;
    cout << "Enter the van ID: ";
    cin >> vanID;
    cout << "Enter payload in kg: ";
    cin >> payload;
    Bus* bus = new Bus();
    bus->setID(busID);
    bus->setSeatCount(seats);
    Van* van = new Van();
    van->setID(vanID);
    van->setPayload(payload);
    bus->printDetails();
    van->printDetails();
    delete bus;
    delete van;

    return 0;
}
