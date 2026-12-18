#include <iostream>
#include "Account.h"

int main()
{
    Account account(1001, "Kanika", 5000.0);
    account.deposit(2000);
    account.display();

    account.deposit(0);
    account.display();

    account.deposit(-500);
    account.display();

    return 0;
}
