#include "system/header.hpp"
#include <iostream>
#include <cctype>

using namespace std;

int main() {
    Account myAccount;
    std::string inputName;
    std::string inputPin;

    std::cout << "\n======== ACCOUNT REGISTRATION ========\n";
 
    while (true) {
        std::cout << "\nInput new Username: ";
        std::getline(std::cin, inputName);

        if (myAccount.setUsername(inputName)) {
            break;
        }
    }

    while (true) {
        std::cout << "\nInput New Pin Account: ";
        std::getline(std::cin, inputPin);

        if (myAccount.setPins(inputPin)) {
            break;
        }
    }

    std::cout << "\n======== ACCOUNT SUCCESSFULLY ADDED ========\n";
    std::cout << "NAME: " << myAccount.getUsername() << "\n";
    std::cout << "PIN: " << myAccount.getPins() << "\n";

    return 0;
}