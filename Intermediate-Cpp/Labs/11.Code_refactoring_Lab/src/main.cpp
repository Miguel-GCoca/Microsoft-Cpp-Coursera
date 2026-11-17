#include "refactoring_lab/include.hpp"
#include <iostream>
#include <string>

int attempts;
int secretNumber;
std::string playerName;


int main() {
    std::cout << "=== NUMBER GUESSING GAME ===" << std::endl;
    refactoring_lab::getPlayerName(playerName);
    
    do {
        refactoring_lab::generateNumber(secretNumber);
        attempts = 0;
        int guess;
        bool won = false;
        
        std::cout << "\nGuess a number between 1 and 100:" << std::endl;
        
        while (!won) {
            std::cout << "Your guess: ";
            std::cin >> guess;
            won = refactoring_lab::checkGuess(guess, secretNumber, attempts);
        }
        
        refactoring_lab::displayScore(playerName, attempts);
        
    } while (refactoring_lab::playAgain());
    
    std::cout << "Thanks for playing, " << playerName << "!" << std::endl;
    return 0;
}