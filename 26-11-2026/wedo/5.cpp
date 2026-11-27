#include <iostream>
#include <iomanip>
using namespace std;

class Employee {
protected:
    double basePay;
public:
    Employee(double base = 0.0) : basePay(base) {}
    
    virtual double salary() const {
        return basePay;
    }
    
    virtual ~Employee() {}
};

class OvertimeEmployee : public Employee {
private:
    int overtimeHours;
public:
    OvertimeEmployee(double base = 0.0, int hours = 0)
        : Employee(base), overtimeHours(hours) {}
        
    double salary() const override {
        return basePay + (overtimeHours * 200.0);
    }
};

int main() {
    int choice, hours = 0;
    double base;

    cout << "1. Regular employee" << endl;
    cout << "2. Overtime employee" << endl;
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter base pay: ";
    cin >> base;

    if (choice == 2) {
        cout << "Enter overtime hours: ";
        cin >> hours;
    }

    Employee regEmp(base);
    OvertimeEmployee otEmp(base, hours);

    Employee& empRef = (choice == 2) ? static_cast<Employee&>(otEmp) : regEmp;

    cout << fixed << setprecision(2);
    cout << "Salary: " << empRef.salary() << endl;

    return 0;
}
