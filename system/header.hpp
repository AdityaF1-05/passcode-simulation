#ifndef PASS_CHECKER
#define PASS_CHECKER
#include <string>

class Account {
    private:
    std::string username;
    std::string pin;

    public:
    Account();

    bool setUsername(std::string newUser);
    bool setPins(std::string newPin);

    std::string getUsername();
    std::string getPins();
};

#endif