#pragma once
#include <string>

class Account
{
private:
    int accNo;
    std::string name;

protected:
    double balance;

public:
    Account(int no, std::string n, double bal);
    int getAccNo() const;
    std::string getName() const;
    double getBalance() const;
    virtual void display() const;
    void deposit(double amount);
    virtual void withdraw(double amount) = 0;
    virtual ~Account() {}
};
