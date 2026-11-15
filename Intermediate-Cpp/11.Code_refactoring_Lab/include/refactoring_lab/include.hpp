#ifndef REFACTORING_LAB__INCLUDE_
#define REFACTORING_LAB__INCLUDE_
#include <string>

namespace refactoring_lab{

    void generateNumber(int& secretNumber);

    void getPlayerName(std::string& playerName);

    bool checkGuess(int guess, const int& secretNumber, int& attempts);

    void displayScore(const std::string& playerName, const int& attempts);

    bool playAgain();
}

#endif //REFACTORING_LAB__INCLUDE_