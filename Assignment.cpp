#include <iostream>
#include <vector>

using namespace std;

int main() {
    
    int chosenNumber = 7; 
    
    int userGuess = 0; 
    
    vector<int> guessHistory;

    cout << "--- Welcome to the Guessing Game ---" << endl;

    while (userGuess != chosenNumber) {
        
        cout << "Enter your guess: ";
        cin >> userGuess;

        guessHistory.push_back(userGuess);

        if (userGuess > chosenNumber) {
            cout << "Too high" << endl;
        } 
        else if (userGuess < chosenNumber) {
            cout << "Too low" << endl;
        } 
        else {
            cout << "Correct!" << endl;
        }
    }

    cout << "\nYour guess history:" << endl;
    for (int i = 0; i < guessHistory.size(); i++) {
        cout << "Attempt " << i + 1 << ": " << guessHistory[i] << endl;
    }

    return 0;
}