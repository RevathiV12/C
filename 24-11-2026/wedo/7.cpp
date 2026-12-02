#include <iostream>
using namespace std;
class AttendanceCounter {
private:
    int count;
public:
    AttendanceCounter() {
        count = 0;
    }
    void recordArrival() {
        count++;
    }
    void display(string label) {
        cout << label << " " << count << endl;
    }
};
int main() {
    AttendanceCounter counter;
    int arrivals;
    counter.display("Before");
    cout << "Enter the number of arrivals: ";
    cin >> arrivals;
    for (int i = 0; i < arrivals; i++) {
        counter.recordArrival();
    }
    counter.display("After");
    return 0;
}
