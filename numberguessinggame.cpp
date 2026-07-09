#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    srand(time(0));              
    int randomnumber = rand() % 100 + 1; 
    int guess;
    int attempts = 0;

    cout << "NUMBER GUESSING GAME" << endl;
    cout << "Guess the number between 1 and 100." << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > randomnumber) {
            cout << "Too high! Try again." << endl;
        } 
        else if (guess < randomnumber) {
            cout << "Too low! Try again." << endl;
        } 
        else {
            cout << "\nCongratulations! You guessed the correct number." << endl;
            cout << "You took " << attempts << " attempt(s)." << endl;
        }

    } while (guess != randomnumber);

    return 0;
}
