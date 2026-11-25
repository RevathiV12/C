#include <iostream>
#include <string>
using namespace std;
class Person {
protected:
    string name;
public:
    Person(string n) : name(n) {}
};
class Student : public Person {
protected:
    int roll;
