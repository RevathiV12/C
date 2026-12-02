#include <iostream>
using namespace std;
class GardenPlot {
private:
    int length;
    int width;
public:
    void setDimensions(int l, int w) {
        length = l;
        width = w;
    }
    int getPerimeter() {
        return 2 * (length + width);
    }
};
int main() {
    GardenPlot plot1, plot2;
    int l1, w1, l2, w2;
    cout << "Enter the length of Plot 1 in metres: ";
    cin >> l1;
    cout << "Enter the width of Plot 1 in metres: ";
    cin >> w1;
    cout << "Enter the length of Plot 2 in metres: ";
    cin >> l2;
    cout << "Enter the width of Plot 2 in metres: ";
    cin >> w2;
    plot1.setDimensions(l1, w1);
    plot2.setDimensions(l2, w2);
    cout << "Plot 1 perimeter: " << plot1.getPerimeter() << " metres" << endl;
    cout << "Plot 2 perimeter: " << plot2.getPerimeter() << " metres" << endl;
    return 0;
}
