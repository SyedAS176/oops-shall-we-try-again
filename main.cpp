#include <iostream>
#include "src/oops.hpp"

int main() {
  int lowerBound = 0;
  int upperBound = 100;
  std::string prompt = "Please enter a value between 0 and 100: ";
  std::string errorMessage = "Invalid input! Please enter a valid integer within the range.";

  int userValue = oops(lowerBound, upperBound, prompt, errorMessage, 75);
  if (userValue == -1) {
    std::cout << "User chose to exit." << std::endl;
  } else {
    std::cout << "Final value: " << userValue << std::endl;
  }
  return 0;
}
