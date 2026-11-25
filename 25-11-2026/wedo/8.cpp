#include <iostream>
#include <string>
using namespace std;
class GPS {
protected:
    int gpsID;
    string gpsStatus;

public:
    GPS(int id, const string& st) : gpsID(id), gpsStatus(st) {}

    void status() const {
        cout << "GPS " << gpsID << ": " << gpsStatus << endl;
    }
};
class Camera {
protected:
    int cameraID;
    string cameraStatus;

public:
    Camera(int id, const string& st) : cameraID(id), cameraStatus(st) {}

    void status() const {
        cout << "Camera " << cameraID << ": " << cameraStatus << endl;
    }
};
class SurveyTablet : public GPS, public Camera {
public:
    SurveyTablet(int gID, const string& gStatus, int cID, const string& cStatus)
        : GPS(gID, gStatus), Camera(cID, cStatus) {}
    void displayStatuses() const {
        GPS::status();
        Camera::status();
    }
};
int main() {
    SurveyTablet* tablet1 = new SurveyTablet(1, "Ready", 2, "Ready");
    cout << "--- Sample Run ---" << endl;
    tablet1->displayStatuses();
    SurveyTablet* tablet2 = new SurveyTablet(12, "Ready", 33, "Offline");
    cout << "\n--- Additional Check ---" << endl;
    tablet2->displayStatuses();
    delete tablet1;
    delete tablet2;
    return 0;
}
