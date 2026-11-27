#include <iostream>

using namespace std;

class RoomSetting {
private:
    int temperature;

public:
    RoomSetting() {
        temperature = 24;
    }
    bool setTemperature(int value) {
        if (value >= 16 && value <= 30) {
            temperature = value;
            return true;
        }
        return false;
    }
    int getTemperature() {
        return temperature;
    }
};

int main() {
    RoomSetting ac;
    int firstAttempt, secondAttempt;
    if (cin >> firstAttempt >> secondAttempt) {
        if (ac.setTemperature(firstAttempt)) {
            cout << "Accepted " << ac.getTemperature();
        } else {
            cout << "Rejected " << ac.getTemperature();
        }

        cout << " / ";
        if (ac.setTemperature(secondAttempt)) {
            cout << "Accepted " << ac.getTemperature() << endl;
        } else {
            cout << "Rejected " << ac.getTemperature() << endl;
        }
    }

    return 0;
}
