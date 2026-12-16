#include <iostream>
#include "Account.h"

Account::Account(int no, std::string n, double bal)
{
    accNo = no;
    name = n;
    balance = bal;
}
int Account::getAccNo() const
{
    return accNo;
}
std::string Account::getName() const
{
    return name;
}

double Account::getBalance() const
{
    return balance;
}
void Account::display() const
{
    std::cout << "Account Number: " << accNo << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Balance: " << balance << std::endl;
}
