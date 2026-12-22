#pragma once
#include "Account.h"

class CurrentAccount : public Account
{
private:
    double overdraftLimit;

public:
    CurrentAccount(int no, std::string n, double bal, double limit);
    void display() const override;
    void withdraw(double amount) override;
};
