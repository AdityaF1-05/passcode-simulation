#ifndef PASS_CHECKER
#define PASS_CHECKER
#include <string>

class Account {
    private:
    std::string username;
    std::string pin;

    public:
    Account();

    //  Data Setter for Username and PINS
    bool setUsername(std::string newUser);
    bool setPins(std::string newPin);

    //  Data Getter for Username and PINS
    std::string getUsername();
    std::string getPins();
};

#endif