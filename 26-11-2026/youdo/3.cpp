#include <iostream>
using namespace std;

class Notification {
public:
    void send() {
        cout << "General notification" << endl;
    }
};

class EmailNotification : public Notification {
public:
    void send() {
        cout << "Email notification" << endl;
    }
};

int main() {
    EmailNotification emailObj;
    int choice;

    cout << "1. Direct email call" << endl;
    cout << "2. Explicit base call" << endl;
    cout << "3. Base reference call" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        emailObj.send();
    } else if (choice == 2) {
        emailObj.Notification::send();
    } else if (choice == 3) {
        Notification& baseRef = emailObj;
        baseRef.send();
    }

    return 0;
}
