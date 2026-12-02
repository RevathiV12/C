#include <iostream>
using namespace std;
class LibraryAccount {
private:
    int borrowedCount;
public:
    LibraryAccount() {
        borrowedCount = 0;
    }
    void borrowOne() {
        borrowedCount++;
    }
    int getBorrowedCount() {
        return borrowedCount;
    }
};
int main() {
    LibraryAccount account;
    int requestedBooks;
    if (cin >> requestedBooks) {
        for (int i = 0; i < requestedBooks; i++) {
            account.borrowOne();
        }
        cout << "Books borrowed " << account.getBorrowedCount() << endl;
    }

    return 0;
}
