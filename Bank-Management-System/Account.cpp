#include "Account.h"

Account::Account(int no, std::string n, double bal) {
    accNo = no;
    name = n;
    balance = bal;
}
int Account::getAccNo() const {
    return accNo;
}
std::string Account::getName() {
    return name;
}       

double Account::getBalance() {
    return balance;
}   
