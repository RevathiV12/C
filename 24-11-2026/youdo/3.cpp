#include <iostream>
#include <iomanip>
using namespace std;
class PrinterTray {
private:
    int capacity = 200;
    int currentSheets;
    double getPercentage() {
        return (currentSheets * 100.0) / capacity;
    }
public:
    void setCount(int count) {
        currentSheets = count;
    }
    void display() {
        double pct = getPercentage();
        cout << "Paper remaining: " << fixed << setprecision(2) << pct << "%" << endl;
        if (pct < 20.0) {
            cout << "Paper low" << endl;
        }
    }
};
int main() {
    PrinterTray tray;
    int checks, count;
    cout << "Enter the number of checks: ";
    cin >> checks;
    for (int i = 1; i <= checks; i++) {
        cout << "Enter the sheet count for check " << i << ": ";
        cin >> count;
        tray.setCount(count);
        tray.display();
    }
    return 0;
}
