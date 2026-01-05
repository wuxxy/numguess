#include <iostream>

/*
 *
 *  Very unsafe code with very little validation because this is to simply learn C++
 *  and I'm comfortable with if-else statements so thought it was unnecessary to add many if-else
 *  statements for the purpose of learning
 *
 * - Jarif
 *
 *
*/


typedef std::string string;

struct gameState {
    uint16_t won;
    bool running;
} gameState = {0, true};
void println(const string &message) {
    std::cout << message + "\n";
}
void print(const string &message) {
    std::cout << message;
}
int main() {

    while (gameState.running) {
        // Pick a random number for round
        uint8_t randomNumber = rand() % 100;
        uint8_t attemptsLeft = 5;
        // Even or odd hint
        println("======================== (Current wins: " + std::to_string(gameState.won) + ")");
        string evenOrOdd = randomNumber % 2 == 0 ? "even" : "odd";
        println("The number is " + evenOrOdd);


        // Play until attempts over or number guessed
        while (attemptsLeft != 0) {
            attemptsLeft--;
            int input;
            print("Guess the number: ");
            std::cin >> input;

            if (input > randomNumber) {
                println("My number is less than your guess! You've got " + std::to_string(attemptsLeft) + " tries left!");
            }
            if (input < randomNumber) {
                println("My number is greater than your guess! You've got " + std::to_string(attemptsLeft) + " tries left!");
            }
            if (input == randomNumber) {
                println("Congratulations, you figured out my number which was " + std::to_string(randomNumber) + "!");
                gameState.won++;
                break;
            }
            if (attemptsLeft == 0) {
                println(":( You lost, the number was " + std::to_string(randomNumber) + "!");

            }

        }
    }


    return 0;
}