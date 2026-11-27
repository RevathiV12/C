#include <iostream>

using namespace std;

class WaterTank {
private:
    int capacity;
    int water;

public:
    WaterTank(int cap, int initialWater) {
        capacity = cap;
        water = initialWater;
    }
    bool fill(int litres) {
        if (litres > 0 && water + litres <= capacity) {
            water += litres;
            return true;
        }
        return false;
    }
    bool use(int litres) {
        if (litres > 0 && litres <= water) {
            water -= litres;
            return true;
        }
        return false;
    }
    int getWater() {
        return water;
    }
};

int main() {
    int capacity, initialWater;
    if (cin >> capacity >> initialWater) {
        WaterTank tank(capacity, initialWater);
        char op;
        int litres;
        bool first = true;
        while (cin >> op >> litres) {
            if (!first) {
                cout << " / ";
            }
            first = false;

            bool success = false;
            if (op == 'F') {
                success = tank.fill(litres);
            } else if (op == 'U') {
                success = tank.use(litres);
            }

            if (success) {
                cout << "Accepted " << tank.getWater();
            } else {
                cout << "Rejected " << tank.getWater();
            }
        }
        cout << endl;
    }
    return 0;
}
