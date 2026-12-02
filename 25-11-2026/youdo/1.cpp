#include <iostream>
#include <string>
using namespace std;
class Person {
private:
    string name;
public:
    Person(const string& personName) : name(personName) {}
    string getName() const {
        return name;
    }
};
class Participant : public Person {
private:
    int registrationNumber;
public:
    Participant(const string& personName, int regNum)
        : Person(personName), registrationNumber(regNum) {}
    void printDetails() const {
        cout << getName() << " | Registration " << registrationNumber << endl;
    }
};
int main() {
    string name;
    int regNum;
    cout << "Enter the name: ";
    cin >> name;
    cout << "Enter the registration number: ";
    cin >> regNum;
    if (regNum <= 0) {
        cout << "Registration number must be positive." << endl;
        return 1;
    }
    Participant* participant = new Participant(name, regNum);
    participant->printDetails();

    delete participant;
    return 0;
}
