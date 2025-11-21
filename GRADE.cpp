#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of subjects: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of subjects.";
        return 0;
    }

    double sum = 0, score;

    for (int i = 1; i <= n; i++) {
        cout << "Enter score for subject " << i << ": ";
        cin >> score;

        if (score < 0 || score > 100) {
            cout << "Invalid score! Must be between 0 and 100.\n";
            return 0;
        }

        sum += score;
    }

    double average = sum / n;

    // Determine letter grade
    char grade;
    if (average >= 90) grade = 'A';
    else if (average >= 80) grade = 'B';
    else if (average >= 70) grade = 'C';
    else if (average >= 60) grade = 'D';
    else grade = 'F';

    cout << "\n----- Result -----\n";
    cout << "Average Score: " << average << endl;
    cout << "Grade: " << grade << endl;
 
    return 0;
}
