#include <iostream>
using namespace std;
void greet(std::string name);
int main() {
    std::string studentName;
    std::getline(std::cin, studentName);
    greet(studentName);
    return 0;
}
void greet(std::string name) {
    std::cout << "Hello, " << name << "!" << std::endl;
}

