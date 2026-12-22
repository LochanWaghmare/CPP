#pragma once
#include "Account.h"

class SavingsAccount : public Account
{
private:
    double interestRate;

public:
    SavingsAccount(int no, std::string n, double bal, double rate);
    void display() const override;
    void withdraw(double amount) override;
};
