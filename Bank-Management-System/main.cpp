#include "SavingsAccount.h"
#include "CurrentAccount.h"

int main()
{
    Account* accounts[2];
    accounts[0] = new SavingsAccount(1001, "Kanika", 5000, 4.5);
    accounts[1] = new CurrentAccount(1002, "Lochan", 8000, 2000);
    double amounts[2] = {4600, 9000};

    for (int i = 0; i < 2; ++i)
    {
        accounts[i]->withdraw(amounts[i]);
        accounts[i]->display();
    }

    for (int i = 0; i < 2; ++i)
    {
        delete accounts[i];
    }

    return 0;
}
