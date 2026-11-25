#include<iostream>
#include<string>
using namespace std;
class person{
private:
    string name;
public:
    void setName(stringn){
        name = n;
    }
    string getName()  {
        return name;
    }
};
class Instructor : public Person {
private:
    string subject;
public:
    void setSubject( string s) {
        subject = s
    }
    void displayCard() const {
        cout << getName() << " teaches " << subject << "." << endl;
    }
};
int main() {
    Instructor inst;
    string name, subject;
    cout << "Enter the name: ";
    getline(cin, name);
    cout << "Enter the subject: ";
    getline(cin, subject);
    inst.setName(name);
    inst.setSubject(subject);
    inst.displayCard();
    return 0;
}
