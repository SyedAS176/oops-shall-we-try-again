#include <string>
#include <iostream>

int oops(int lowerBound, int upperBound, const std::string& prompt, const std::string& errorMessage, int defaultValue = -1) {
    std::string input;
    int userInput = 0;
    bool validInput = false; //Tracks if input is valid

    while (!validInput) { //Loop until valid input is provided
        std::cout << prompt; //Display prompt
        std::getline(std::cin, input);; //Read entire line as a string
        //Default case (credit 1)
        if (input == "default") {
            if (defaultValue >= lowerBound && defaultValue <= upperBound) { //Verify value is within range
                std::cout << "The value chosen by the user is " << defaultValue << std::endl;
                return defaultValue;
            } else {
                std::cout << errorMessage << std::endl;
            }
        } else if (input == "exit") { //Exit case (credit 2)
            std::cout << "Exiting the program..." << std::endl;
            return -1;
        } else {
            bool isNumber = true;
            int startIndex = 0;
            if (isNumber && input[0] == '-') { //We check for negative sign
                startIndex = 1; //Check digits after the '-'
                if (input.length() == 1) {
                    isNumber = false;
                }
            }
            //Next we make sure each character is a digit
            for (int i = startIndex; i < input.length(); i++) {
                if (input[i] < '0' || input[i] > '9') {
                    isNumber = false;
                }
            }
            //Convert string to int manually
            if (isNumber) {
                userInput = 0;
                bool isNegative = (startIndex == 1); //startIndex is 1 if there was a '-'
                for (int i = startIndex; i < input.length(); i++) {
                    userInput = userInput * 10 + (input[i] - '0'); //Reconstruct the number digit by digit
                }
                if (isNegative) { //If the number is negative; error message is thrown when the code below runs
                    userInput = -userInput;
                }
                //Check if input is within bounds
                if (userInput >= lowerBound && userInput <= upperBound) {
                    std::cout << "The value chosen by the user is " << userInput << std::endl;
                    validInput = true;
                } else {
                    std::cout << errorMessage << std::endl;
                }
            } else { //Input is not a valid integer
                std::cout << errorMessage << std::endl;
            }
        }
    }
    return userInput; //This was 100% shorter without the extra credit...
}