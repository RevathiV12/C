#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class MeetingClock {
private:
    int hour;
    int minute;
public:
    MeetingClock() {
        hour = 0;
        minute = 0;
    }
    MeetingClock(int h, int m) {
        hour = h;
        minute = m;
    }
    void addMinute() {
        minute++;
        if (minute == 60) {
            minute = 0;
            hour++;
            if (hour == 24) {
                hour = 0;
            }
        }
    }
    void display(string label) {
        cout << label << ": " << setfill('0') << setw(2) << hour << ":" 
             << setfill('0') << setw(2) << minute << endl;
    }
};
int main() {
    int h, m;
    cout << "Enter the custom clock hour: ";
    cin >> h;
    cout << "Enter the custom clock minute: ";
    cin >> m;
    MeetingClock defaultClock;
    MeetingClock customClock(h, m);
    defaultClock.addMinute();
    customClock.addMinute();
    defaultClock.display("Default clock");
    customClock.display("Custom clock");
    return 0;
}
