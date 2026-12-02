#include <iostream>
using namespace std;
class CouponWallet {
private:
    int balance;
public:
    CouponWallet(int b) {
        balance = b;
    }
    void redeem(int walletNum, int req) {
        if (req > 0 && req <= balance) {
            balance -= req;
            cout << "Accepted | Wallet " << walletNum << " balance: " << balance << endl;
        } else {
            cout << "Rejected | Wallet " << walletNum << " balance: " << balance << endl;
        }
    }
};
int main() {
    int b1, b2, count, req;
    cout << "Enter the opening balance for Wallet 1: ";
    cin >> b1;
    cout << "Enter the opening balance for Wallet 2: ";
    cin >> b2;
    CouponWallet w1(b1);
    CouponWallet w2(b2);
    cout << "Enter the request count for Wallet 1: ";
    cin >> count;
    for (int i = 1; i <= count; i++) {
        cout << "Enter coupons for Wallet 1, request " << i << ": ";
        cin >> req;
        w1.redeem(1, req);
    }
    cout << "Enter the request count for Wallet 2: ";
    cin >> count;
    for (int i = 1; i <= count; i++) {
        cout << "Enter coupons for Wallet 2, request " << i << ": ";
        cin >> req;
        w2.redeem(2, req);
    }
    return 0;
}
