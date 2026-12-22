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

void SavingsAccount::withdraw(double amount)
{
    if (!(amount > 0))
    {
        std::cout << "Invalid amount. Withdrawal must be positive." << std::endl;
    }
    else if (balance - amount >= 500)
    {
        balance -= amount;
        std::cout << "Withdrawal successful. New balance: " << balance << std::endl;
    }
    else
    {
        std::cout << "Withdrawal rejected. Minimum balance is 500." << std::endl;
    }
}
