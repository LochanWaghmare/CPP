#pragma once
#include <string>

class Account
{
private:
    int accNo;
    std::string name;
    double balance;

public:
    Account(int no, std::string n, double bal);
    int getAccNo() const;
    std::string getName() const;
    double getBalance() const;
    void display() const;
    void deposit(double amount);
    void withdraw(double amount);
};
