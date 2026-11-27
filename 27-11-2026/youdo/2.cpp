#include <iostream>

using namespace std;

class FruitPurchase {
public:
    int quantity;
    int unitPrice;
    int totalCost() {
        return quantity * unitPrice;
    }
};

int main() {
    FruitPurchase fp;
    if (cin >> fp.quantity >> fp.unitPrice) {
        cout << "Total cost " << fp.totalCost() << endl;
    }

    return 0;
}
