#include<iostream>
#include "Account.h"

int main(){
    Account account(1001, "Kanika", 5000.0);

    std::cout << "Account Number: " << account.getAccNo() << std::endl;
    std::cout << "Name: " << account.getName() << std::endl;
    std::cout << "Balance: " << account.getBalance() << std::endl;

    return 0;
}