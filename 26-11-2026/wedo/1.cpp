#include <iostream>
#include <string>
using namespace std;
class Reception {
public:
void welcome(string name) {
        cout << "Welcome " << name << endl;
void welcome(string name, string department) {
        cout << "Welcome " << name << " to " << department << endl;
    }
};
int main() {
    Reception desk;
    int choice;
    string name, department;
    cout << "1. Name only" << endl;
    cout << "2. Name and department" << endl;
    cout << "Enter choice: ";
    cin >> choice;
if(choice == 1){
    cout<<"enter name:"<<endl;
    cin>>name;
    welcome.display(name);}
if(choice == 2)
{
    cout<<"enter name:"<<endl;
    cin>>name;
    cout<<"enter department:"<<endl;
    cin>>department;
    welcome.display(name,department);
}
return 0;

