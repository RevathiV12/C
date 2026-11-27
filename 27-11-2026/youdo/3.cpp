#include <iostream>

using namespace std;

class PracticeScore {
private:
    int score;

public:

    PracticeScore() {
        score = 0;
    }
    void awardPoints() {
        score += 10;
    }
    int getScore() {
        return score;
    }
};

int main() {
    PracticeScore ps;
    int correctAnswers;
    if (cin >> correctAnswers) {
    
        for (int i = 0; i < correctAnswers; i++) {
            ps.awardPoints();
        }
        cout << "Score " << ps.getScore() << endl;
    }

    return 0;
}
