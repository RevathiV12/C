#include <iostream>
#include <iomanip>
using namespace std;
class WaterTank {
private:
    int capacity;
    int level;
    double getPercentage() {
        return (level * 100.0) / capacity;
    }
public:
    void setData(int c, int l) {
        capacity = c;
        level = l;
    }
    void display() {
        double pct = getPercentage();
        cout << "Fill " << fixed << setprecision(2) << pct << "%" << endl;
        if (pct < 25.0) {
            cout << "Refill required" << endl;
        }
    }
};
int main() {
    WaterTank tank;
    int cap, lvl;
    cout << "Enter the tank capacity in litres: ";
    cin >> cap;
    cout << "Enter the current water level in litres: ";
    cin >> lvl;
    tank.setData(cap, lvl);
    tank.display();
    return 0;
}
