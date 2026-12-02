#include <iostream>

using namespace std;

class MarkRecord {
private:
    int mark;

public:
    MarkRecord() {
        mark = 0;
    }
    bool setMark(int value) {
        if (value >= 0 && value <= 100) {
            mark = value;
            return true;
        }
        return false;
    }
    int getMark() {
        return mark;
    }
};

int main() {
    MarkRecord record;
    int firstAttempt, secondAttempt;
    if (cin >> firstAttempt >> secondAttempt) {

        if (record.setMark(firstAttempt)) {
            cout << "Accepted " << record.getMark();
        } else {
            cout << "Rejected " << record.getMark();
        }

        cout << " / ";
        if (record.setMark(secondAttempt)) {
            cout << "Accepted " << record.getMark() << endl;
        } else {
            cout << "Rejected " << record.getMark() << endl;
        }
    }
    return 0;
}
