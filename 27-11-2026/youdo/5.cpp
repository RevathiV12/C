#include <iostream>

using namespace std;

class Delivery {
private:
    int distanceKm;
    int ratePerKm;

public:
    Delivery(int distance, int rate) {
        distanceKm = distance;
        ratePerKm = rate;
    }
    int charge() {
        return 40 + (distanceKm * ratePerKm);
    }
};

int main() {
    int distance, rate;
    if (cin >> distance >> rate) {
        Delivery parcel(distance, rate);
        cout << "Delivery charge " << parcel.charge() << endl;
    }

    return 0;
}
