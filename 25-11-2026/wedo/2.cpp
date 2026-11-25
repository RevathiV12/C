#include <iostream>
using namespace std;
class Asset {
protected:
    int assetId;
public:
    void setAssetId(int id) {
        assetId = id;
    }
};
class Cylinder : public Asset {
private:
    int capacity;
public:
    void setCapacity(int cap) {
        capacity = cap;
    }
    void setCapacityasset{
        cout << "Asset " << assetId << "Capacity " << capacity << " L" << endl;
    }
};
int main(){ 
int  id, cap;
    cout << "Enter the asset ID: ";
    cin >> id;
    cout << "Enter the capacity in litres: ";
    cin >> cap;
Cylinder cyl;
    cyl.setAssetId(id);
    cyl.setCapacity(cap);
    cyl.set();
    return 0;
}
