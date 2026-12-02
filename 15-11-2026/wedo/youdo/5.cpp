#include <iostream>
using namespace std;

// Function definition
int readChoice() {
    int choice;
    cin >> choice;
    
    // Keep reading until a valid choice (1 or 2) is entered
    while (choice != 1 && choice != 2) {
        cin >> choice;
    }
    
    return choice;
}

int main() {
    // Call the function and store the returned valid choice
    int selectedChoice = readChoice();
    
    // Display the returned choice in main
    cout << selectedChoice << endl;
    
    return 0;
}
