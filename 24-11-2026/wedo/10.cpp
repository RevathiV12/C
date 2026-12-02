#include <iostream>
using namespace std;
class LabInventory {
private:
    int stock;
public:
    LabInventory(int s) {
        stock = s;
    }
    void issueKits(int req) {
        if (req > 0 && req <= stock) {
            stock -= req;
            cout << "Accepted ";
        } else {
            cout << "Rejected ";
        }
        displayStock();
    }
    void displayStock() {
        cout << stock << endl;
    }
};
int main() {
    LabInventory lab(20);
    int n, req;
    cout << "Enter the number of requests: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << "Enter the number of kits for request " << i << ": ";
        cin >> req;
        lab.issueKits(req);
    }
    return 0;
}
