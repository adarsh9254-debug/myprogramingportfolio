#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    // Generate random number
    srand(time(0));
    int secretNumber = rand() % 100 + 1; // random number between 1 and 100
    int guess;

    cout << "=== Number Guessing Game ===\n";
    cout << "I have selected a number between 1 and 100.\n";

    while (true) {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess == secretNumber) {
            cout << "🎉 Correct! You guessed the right number!\n";
            break;
        } 
        else if (guess < secretNumber) {
            cout << "Too low! Try again.\n";
        } 
        else {
            cout << "Too high! Try again.\n";
        }
    }

    return 0;
}
