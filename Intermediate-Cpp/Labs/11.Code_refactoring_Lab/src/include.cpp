#include "refactoring_lab/include.hpp"
#include <ctime>
#include <string>
#include <iostream>
#include <cstdlib>


namespace refactoring_lab{

    void generateNumber(int& secretNumber) {
        srand(time(0));
        secretNumber = rand() % 100 + 1;
    }

    void getPlayerName(std::string& playerName) {
        std::cout << "Enter your name: ";
        std::cin >> playerName;
    }

    bool checkGuess(int guess, const int& secretNumber, int& attempts) {
        attempts++;
        if (guess < secretNumber) {
            std::cout << "Too low! Try again." << std::endl;
            return false;
        } else if (guess > secretNumber) {
            std::cout << "Too high! Try again." << std::endl;
            return false;
        } else {
            std::cout << "Correct! You got it in " << attempts << " attempts." << std::endl;
            return true;
        }
    }

    void displayScore(const std::string& playerName, const int& attempts) {
        std::cout << "Player: " << playerName << std::endl;
        std::cout << "Attempts: " << attempts << std::endl;
        if (attempts <= 5) {
            std::cout << "Rating: Excellent!" << std::endl;
        } else if (attempts <= 10) {
            std::cout << "Rating: Good!" << std::endl;
        } else {
            std::cout << "Rating: Keep practicing!" << std::endl;
        }
    }

    bool playAgain() {
        char choice;
        std::cout << "Play again? (y/n): ";
        std::cin >> choice;
        return (choice == 'y' || choice == 'Y');
    }
}