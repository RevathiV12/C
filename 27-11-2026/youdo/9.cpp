#include <iostream>

using namespace std;

class ShopItem {
private:
    int stock;
    int soldCount;

public:
    ShopItem(int initialStock) {
        stock = initialStock;
        soldCount = 0;
    }
    bool receive(int quantity) {
        if (quantity > 0) {
            stock += quantity;
            return true;
        }
        return false;
    }
    bool sell(int quantity) {
        if (quantity > 0 && quantity <= stock) {
            stock -= quantity;
            soldCount += quantity;
            return true;
        }
        return false;
    }

    int getStock() {
        return stock;
    }
    int getSoldCount() {
        return soldCount;
    }
};

int main() {
    int initialStock;
    if (cin >> initialStock) {
        ShopItem item(initialStock);
        char op;
        int quantity;
        bool first = true;
        while (cin >> op >> quantity) {
            if (!first) {
                cout << " / ";
            }
            first = false;

            bool success = false;
            if (op == 'R') {
                success = item.receive(quantity);
            } else if (op == 'S') {
                success = item.sell(quantity);
            }

            if (success) {
                cout << "Accepted stock " << item.getStock() 
                     << " sold " << item.getSoldCount();
            } else {
                cout << "Rejected stock " << item.getStock() 
                     << " sold " << item.getSoldCount();
            }
        }
        cout << endl;
    }

    return 0;
}
