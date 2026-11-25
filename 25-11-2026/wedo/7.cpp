#include <iostream>
using namespace std;
class DemoBase {
public:
    int code = 4;      

protected:
    int points = 6;    
};
class PublicDerived : public DemoBase {
public:
    int total() const {
        return code + points;
    }
};
class ProtectedDerived : protected DemoBase {
public:
    int total() const {
        return code + points;
    }
};
class PrivateDerived : private DemoBase {
public:
    int total() const {
        return code + points;
    }
        return code + points;
    }
};
class ProtectedSubDerived : public ProtectedDerived {
public:
    int total() const {
    }
};
class PrivateSubDerived : public PrivateDerived {
public:
    int total() const ;
        return getBaseSum();
    }
};
int main() {
    PublicDerived* pubObj = new PublicDerived();
    ProtectedDerived* protObj = new ProtectedDerived();
    PrivateDerived* privObj = new PrivateDerived();
    cout << "Public total: " << pubObj->total() << endl;
    cout << "Protected total: " << protObj->total() << endl;
    cout << "Private total: " << privObj->total() << endl;
    int directCode = pubObj->code; 
    // int y = privObj->code;      
    (void)directCode;              
    ProtectedSubDerived* protSubObj = new ProtectedSubDerived();
    PrivateSubDerived* privSubObj = new PrivateSubDerived();
    cout << "Further-derived protected branch total: " << protSubObj->total() << endl;
    cout << "Further-derived private branch total: " << privSubObj->total() << endl;
    delete pubObj;
    delete protObj;
    delete privObj;
    delete protSubObj;
    delete privSubObj;
    return 0;
}
