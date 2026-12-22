#include <iostream>
#include "CurrentAccount.h"

CurrentAccount::CurrentAccount(int no, std::string n, double bal, double limit)
    : Account(no, n, bal)
{
    overdraftLimit = limit;
}

void CurrentAccount::display() const
{
    Account::display();
    std::cout << "Overdraft Limit: " << overdraftLimit << std::endl;
}

void CurrentAccount::withdraw(double amount)
{
    if (!(amount > 0))
    {
        std::cout << "Invalid amount. Withdrawal must be positive." << std::endl;
    }
    else if (balance - amount >= -overdraftLimit)
    {
        balance -= amount;
        std::cout << "Withdrawal successful. New balance: " << balance << std::endl;
    }
    else
    {
        std::cout << "Withdrawal rejected. Overdraft limit exceeded." << std::endl;
    }
}
