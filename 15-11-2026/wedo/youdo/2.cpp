#include <iostream>
#include <string>

// Function definition
void greet(std::string name) {
    std::cout << "Hello, " << name << "!" << std::endl;
}

int main() {
    std::string fullName;
    
    // Read the entire line including spaces
    std::getline(std::cin, fullName);
    
    // Call the function
    greet(fullName);
    
    return 0;
}
