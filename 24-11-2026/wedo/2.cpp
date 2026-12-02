#include <iostream>
#include <string>
using namespace std;
class Employee{
    public:
    int id;
    string name;
    string department;
    void displayCard(){
    cout<<"ID:"<<id<<endl;
    cout<<"name:"<<name<<endl;
    cout<<"department:"<<department<<endl;
int main()
Employee emp();
cout<<"enter the employee id:"<<id<<endl;
cin>>emp.id;
cout<<"enter the employee name:"<<name<<endl;
cin>>emp.name;
cout<<"enter the department name:"<<department<<endl;
cin>>emp.ddepartment;
emp.displaycard();
return 0;
}
