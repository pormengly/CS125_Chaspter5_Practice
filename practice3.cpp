#include <iostream>
using namespace std;

char grade(int score) {
    if (score >= 90) return 'A';
    else if (score >= 80) return 'B';
    else if (score >= 70) return 'C';
    else if (score >= 50) return 'D';
    else return 'F';
}

bool pass(int score) {
    return score >= 50;
}

int main() {
    int score;

    cout << "Score: ";
    cin >> score;

    if (score < 0 || score > 100) {
        cout << "Invalid score" << endl;
        return 0;
    }

    cout << "Grade: " << grade(score) << endl;
    cout << "Result: " << (pass(score) ? "Pass" : "Fail") << endl;

    return 0;
}
