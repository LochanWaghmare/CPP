#include "SavingsAccount.h"
#include "CurrentAccount.h"

int main()
{
    SavingsAccount savings(1001, "Kanika", 5000, 4.5);
    CurrentAccount current(1002, "Lochan", 8000, 2000);

    savings.deposit(1000);
    savings.withdraw(500);
    savings.display();

    current.deposit(2000);
    current.withdraw(1000);
    current.display();

    return 0;
}