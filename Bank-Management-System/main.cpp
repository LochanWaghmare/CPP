#include <iostream>
#include "Account.h"

int main()
{
    Account account(1001, "Kanika", 5000.0);
    account.withdraw(1000);
    account.display();

    account.withdraw(0);
    account.display();

    account.withdraw(5000);
    account.display();

    account.withdraw(4000);
    account.display();

    return 0;
}
