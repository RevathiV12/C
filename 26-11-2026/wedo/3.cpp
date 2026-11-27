#include <iostream>
using namespace std;

class Announcement {
public:
    void show() {
        cout << "General announcement" << endl;
    }
};

class SportsAnnouncement : public Announcement {
public:
    void show() {
        cout << "Sports announcement" << endl;
    }
};

int main() {
    Announcement baseObj;
    SportsAnnouncement childObj;
    int choice;

    cout << "1. General announcement" << endl;
    cout << "2. Sports announcement" << endl;
    cout << "3. General through sports object" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        baseObj.show();
    } else if (choice == 2) {
        childObj.show();
    } else if (choice == 3) {
        childObj.Announcement::show();
    }

    return 0;
}
