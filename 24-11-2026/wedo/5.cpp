#include <iostream>
using namespace std;
class EventBooking {
private:
    int seats = 30;
public:
    void book(int req) {
        if (req > 0 && req <= seats) {
            seats -= req;
            cout << "Accepted " << seats << endl;
        } else {
            cout << "Rejected " << seats << endl;
        }
    }
};
int main() {
    EventBooking eb;
    int n, req;
    cout << "Enter the number of requests: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << "Enter the number of seats for request " << i << ": ";
        cin >> req;
        eb.book(req);
    }
    return 0;
}
