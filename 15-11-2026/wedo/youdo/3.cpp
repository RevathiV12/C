#include <iostream>
using namespace std;

// Function definition
int addScores(int first, int second) {
    return first + second;
}

int main() {
    int score1, score2;
    
    // Read the two scores
    cin >> score1 >> score2;
    
    // Call the function and store the returned total
    int total = addScores(score1, score2);
    
    // Display the total in main
    cout << total << endl;
    
    return 0;
}
