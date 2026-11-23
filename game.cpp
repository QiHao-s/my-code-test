#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void playGame() {
    srand(time(0)); 
    int target = rand() % 1000 + 1; 
    int guess;
    int tries = 0;
    int max_tries = 10; 

    // Note: I removed system("cls") here because it causes bugs in VS Code debug console.
    
    cout << "==================================" << endl;
    cout << "      Welcome to Guessing Game 2.0" << endl;
    cout << "  I have picked a number between 1 and 1000." << endl;
    cout << "  You have " << max_tries << " tries." << endl;
    cout << "==================================" << endl;

    while (tries < max_tries) {
        cout << "\n[Try " << tries + 1 << "/" << max_tries << "] Enter your guess: ";
        cin >> guess;
        tries++;

        if (guess == target) {
            cout << "\n*** Congratulations! You got it in " << tries << " tries. ***" << endl;
            return; 
        } else if (guess > target) {
            cout << "Too high! Try a smaller number." << endl;
        } else {
            cout << "Too low! Try a larger number." << endl;
        }
    }

    cout << "\n--- Out of tries! The correct number was: " << target << " ---" << endl;
}

int main() {
    char playAgain;
    
    do {
        playGame(); 

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;
        
    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing. Goodbye!" << endl;
    return 0;
}