#include <iostream>

using namespace std;

class Bus {
private:
    int capacity;
    int passengers;

public:
    Bus(int cap, int initialPassengers) {
        capacity = cap;
        passengers = initialPassengers;
    }
    int getPassengers() {
        return passengers;
    }
    int seatsAvailable() {
        return capacity - passengers;
    }
    bool board(int count) {
        if (count > 0 && count <= seatsAvailable()) {
            passengers += count;
            return true;
        }
        return false;
    }
    bool leave(int count) {
        if (count > 0 && count <= passengers) {
            passengers -= count;
            return true;
        }
        return false;
    }
};

int main() {
    int capA, passA, capB, passB;
        Bus busA(capA, passA);
        Bus busB(capB, passB);

        int groupSize;
        bool first = true;
        while (cin >> groupSize) {
            if (!first) {
                cout << " / ";
            }
            first = false;
            if (groupSize > 0 && groupSize <= busA.getPassengers() && groupSize <= busB.seatsAvailable()) {
                busA.leave(groupSize);
                busB.board(groupSize);
                cout << "Accepted A " << busA.getPassengers() << " B " << busB.getPassengers();
            } else {
                cout << "Rejected A " << busA.getPassengers() << " B " << busB.getPassengers();
            }
        }
        cout << endl;
    }

    return 0;
}
