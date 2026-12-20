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

void Account::deposit(double amount)
{
    if (amount > 0)
    {
        balance += amount;
        std::cout << "Deposit successful. New balance: " << balance << std::endl;
    }
    else
    {
        std::cout << "Invalid amount. Deposit must be positive." << std::endl;
    }
}

void Account::withdraw(double amount)
{
    if (amount > 0 && amount <= balance)
    {
        balance -= amount;
        std::cout << "Withdrawal successful. New balance: " << balance << std::endl;
    }
    else if (!(amount > 0))
    {
        std::cout << "Invalid amount. Withdrawal must be positive." << std::endl;
    }
    else
    {
        std::cout << "Insufficient balance." << std::endl;
    }
}
