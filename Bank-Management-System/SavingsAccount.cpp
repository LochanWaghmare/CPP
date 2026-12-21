#include <iostream>
#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(int no, std::string n, double bal, double rate)
    : Account(no, n, bal)
{
    interestRate = rate;
}

void SavingsAccount::display() const
{
    Account::display();
    std::cout << "Interest Rate: " << interestRate << "%" << std::endl;
}