#include <iostream>

using namespace std;

class Bottle {
private:
    int capacityMl;

public:
    Bottle() {
        capacityMl = 500;
    }
    Bottle(int cap) {
        capacityMl = cap;
    }
    int getCapacity() {
        return capacityMl;
    }
};

int main() {
    int customCap;
    if (cin >> customCap) {

        Bottle standardBottle;

        Bottle customBottle(customCap);

        cout << "Standard " << standardBottle.getCapacity()
             << " | Custom " << customBottle.getCapacity() << endl;
    }

    return 0;
}
