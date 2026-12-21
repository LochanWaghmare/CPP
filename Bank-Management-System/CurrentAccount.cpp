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