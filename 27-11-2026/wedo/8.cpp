#include <iostream>

using namespace std;

class Wallet {
private:
    int balance;

public:
    Wallet(int initialBalance) {
        balance = initialBalance;
    }
    bool topUp(int amount) {
        if (amount > 0) {
            balance += amount;
            return true;
        }
        return false;
    }

    bool purchase(int amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            return true;
        }
        return false;
    }
    int getBalance() {
        return balance;
    }
};

int main() {
    int initialBalance;
    if (cin >> initialBalance) {
        Wallet wallet(initialBalance);
        char op;
        int amount;
        bool first = true;
        while (cin >> op >> amount) {
            if (!first) {
                cout << " / ";
            }
            first = false;

            bool success = false;
            if (op == 'T') {
                success = wallet.topUp(amount);
            } else if (op == 'P') {
                success = wallet.purchase(amount);
            }

            if (success) {
                cout << "Accepted " << wallet.getBalance();
            } else {
                cout << "Rejected " << wallet.getBalance();
            }
        }
        cout << endl;
    }

    return 0;
}