#include <iostream>

using namespace std;

class GateCounter {
private:
    int count;

public:

    GateCounter() {
        count = 0;
    }

    void enter() {
        count++;
    }
    int getCount() {
        return count;
    }
};

int main() {
    GateCounter gate1, gate2;
    int arrivals;

    if (cin >> arrivals) {
        int gateId;
        for (int i = 0; i < arrivals; i++) {
            cin >> gateId;
            if (gateId == 1) {
                gate1.enter();
            } else if (gateId == 2) {
                gate2.enter();
            }
        }

        cout << "Gate 1 count " << gate1.getCount() 
             << " | Gate 2 count " << gate2.getCount() << endl;
    }

    return 0;
}
