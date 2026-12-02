#include <iostream>

using namespace std;

class Warehouse {
private:
    int capacity;
    int stock;

public:
    Warehouse(int cap, int initialStock) {
        capacity = cap;
        stock = initialStock;
    }
    int getStock() {
        return stock;
    }
    int freeSpace() {
        return capacity - stock;
    }
    bool remove(int quantity) {
        if (quantity > 0 && quantity <= stock) {
            stock -= quantity;
            return true;
        }
        return false;
    }
    bool add(int quantity) {
        if (quantity > 0 && quantity <= freeSpace()) {
            stock += quantity;
            return true;
        }
        return false;
    }
};

int main() {
    int capA, stockA, capB, stockB;


    if (cin >> capA >> stockA >> capB >> stockB) {
        Warehouse warehouseA(capA, stockA);
        Warehouse warehouseB(capB, stockB);

        int qty;
        bool first = true;

        
        while (cin >> qty) {
            if (!first) {
                cout << " / ";
            }
            first = false;
            if (qty > 0 && qty <= warehouseA.getStock() && qty <= warehouseB.freeSpace()) {
                warehouseA.remove(qty);
                warehouseB.add(qty);
                cout << "Accepted A " << warehouseA.getStock() << " B " << warehouseB.getStock();
            } else {
                cout << "Rejected A " << warehouseA.getStock() << " B " << warehouseB.getStock();
            }
        }
        cout << endl;
    }

    return 0;
}
