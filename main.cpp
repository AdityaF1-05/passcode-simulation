#include "system/header.hpp"
#include <iostream>
#include <cctype>

using namespace std;

int main() {
    Account myAccount;
    std::string inputName;
    std::string inputPin;

    int retryInput = 5;
    bool isSuccess = false;
    bool PinSuccess = false;

    std::cout << "\n======== ACCOUNT REGISTRATION ========\n";
 
    while (retryInput <= 5) {
        std::cout << "\nInput new Username: ";
        std::cout << "\nAttempt left " << retryInput << "\n";
        std::getline(std::cin, inputName);

        bool Finish = myAccount.setUsername(inputName);

        if (Finish) {
            isSuccess = true;
            break;
        } 
        if (retryInput == 1) {
            std::cout << "\nOut of Attempts! Try Again Later!\n";
            return 0;
        }

        retryInput--;
    }

    while (retryInput <= 5) {
        std::cout << "\nInput New Pin Account: ";
        std::cout << "\nAttempt left " << retryInput << "\n";
        std::getline(std::cin, inputPin);

        bool isPins = myAccount.setPins(inputPin);

        if (isPins) {
            PinSuccess = true;
            break;
        }
        if (retryInput == 1) {
            std::cout << "\nOut of Attempts! Try Again Later!\n";
            return 0;
        }

        retryInput--;
    }

    std::cout << "\n======== ACCOUNT SUCCESSFULLY ADDED ========\n";
    std::cout << "NAME: " << myAccount.getUsername() << "\n";
    std::cout << "PIN: " << myAccount.getPins() << "\n";

    return 0;
}