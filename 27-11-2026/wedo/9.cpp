#include <iostream>

using namespace std;

class Hall {
private:
    int capacity;
    int booked;

public:

        capacity = cap;
        booked = 0;
    }
    int available() {
        return capacity - booked;
    }
    bool book(int seats) {
        if (seats > 0 && seats <= available()) {
            booked += seats;
            return true;
        }
        return false;
    }
    bool cancel(int seats) {
        if (seats > 0 && seats <= booked) {
            booked -= seats;
            return true;
        }
        return false;
    }
};

int main() {
    int capacity;
    if (cin >> capacity) {
        Hall hall(capacity);
        char op;
        int seats;
        bool first = true;
        while (cin >> op >> seats) {
            if (!first) {
                cout << " / ";
            }
            first = false;

            bool success = false;
            if (op == 'B') {
                success = hall.book(seats);
            } else if (op == 'C') {
                success = hall.cancel(seats);
            }

            if (success) {
                cout << "Accepted " << hall.available();
            } else {
                cout << "Rejected " << hall.available();
            }
        }
        cout << endl;
    }
    return 0;
}
