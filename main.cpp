#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {

//Welcome the user and explain the program
	cout << "Welcome to the Number Guesser 9000" << endl;
	cout << "In this program, use ONLY WHOLE NUMBERS to guess what number has generated \n" << endl;

// Get a different random number each time the program runs
	srand(time(0));

//Start a guess counter
	int guesses = 0 + 1;

//Generate a random number from 1-100
	int randomNum = rand() % 100 + 1;

//Define the user's input
	int user = 0;

	while (user != randomNum) {

//Grab the user's input and store it
		cout << "Try to guess my number from 1 to 100: ";
		cin >> user;

//If user enters a number less than 1 or greater than 100, remind them it is invalid
		if (user < 1 || user > 100) {
			cout << "Number must be between 1 and 100!" << endl;
			continue;
		}

//Compare the numbers and display if user guessed correctly
		if (user == randomNum) {
			cout << "You guessed correctly! The number was: " << user << endl;
			cout << "You guessed correctly in " << guesses << " guesses!" << endl;
		}
		else if (user < randomNum) {
			cout << "You guessed incorrectly. The number is greater than " << user << endl;
		}
		else {
			cout << "You guessed incorrectly. The number is less than " << user << endl;
		}
		guesses++;
	}
	return 0;
}
