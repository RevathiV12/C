#include <iostream>
using namespace std;
class Bus {
private:
    int seats;
public:
    void setSeats(int s) {
        seats = s;
    }
    void bookSeats(int b) {
        seats -= b;
    }
    int getSeats() {
        return seats;
    }
};
int main() {
    Bus bus1, bus2;
    int s1, s2, book;
    cout << "Enter the available seats for Bus 1: ";
    cin >> s1;
    cout << "Enter the available seats for Bus 2: ";
    cin >> s2;
    cout << "Enter the number of seats to book on Bus 1: ";
    cin >> book;
    bus1.setSeats(s1);
    bus2.setSeats(s2);
    bus1.bookSeats(book);
    cout << "Bus 1 available " << bus1.getSeats() << endl;
    cout << "Bus 2 available " << bus2.getSeats() << endl;
    return 0;
}
