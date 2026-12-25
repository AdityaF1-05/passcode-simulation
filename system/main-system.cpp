#include "header.hpp"
#include <iostream>
#include <cctype>

Account::Account() : username("guest"), pin("0000") {}

bool Account::setUsername(std::string newUser) {

    if (newUser.length() < 5) {
        std::cout << "\n[DENIED] At least Length user is 5 or more!\n";
        return false;
    }

    for (char c : newUser) {
        unsigned char uc = static_cast<unsigned char>(c);
        if (std::isdigit(uc)) {
            std::cout << "\n[DENIED] Only Alphabetic input is Allowed!\n";
            return false;
        }
    }

    username = newUser;
    return true;
}

bool Account::setPins(std::string newPass) {

    if (newPass.length() < 4) {
        std::cout << "\n4 or More Digit Password Required!\n";
        return false;
    }

    for (char p : newPass) {
        
        unsigned char np = static_cast<unsigned char>(p);
        if (!std::isdigit(np)) {
            std::cout << "\n[DENIED] Pin must use Numeric Input!\n";
            return false;
        }
    }

    pin = newPass;
    return true;
}

std::string Account::getUsername() {
    return username;
}

std::string Account::getPins() {
    return pin;
}