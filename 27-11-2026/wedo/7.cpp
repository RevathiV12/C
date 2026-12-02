#include <iostream>

using namespace std;

class Ticket {
private:
    int price;

public:
    Ticket() {
        price = 50;
    }
    Ticket(int p) {
        price = p;
    }
    int getPrice() {
        return price;
    }
};

int main() {
    int specialPrice;
    if (cin >> specialPrice) {
        
        Ticket standardTicket;

        
        Ticket specialTicket(specialPrice);

        
        cout << "Standard price " << standardTicket.getPrice()
             << " | Special price " << specialTicket.getPrice() << endl;
    }

    return 0;
}
