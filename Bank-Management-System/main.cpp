#include <iostream>
#include <string>
#include "SavingsAccount.h"
#include "CurrentAccount.h"

using namespace std;

int main()
{
    Account* accounts[20];
    int count = 0;
    int choice = 0;

    while (choice != 6)
    {
        cout << "\n1. Create savings account\n";
        cout << "2. Create current account\n";
        cout << "3. Deposit\n";
        cout << "4. Withdraw\n";
        cout << "5. Display all accounts\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        if (!(cin >> choice)) break;

        if (choice == 1 || choice == 2)
        {
            if (count == 20)
            {
                cout << "Account list is full.\n";
                continue;
            }

            string name;
            double balance, extra;
            cout << "Name: ";
            if (!getline(cin >> ws, name)) break;
            cout << "Initial balance: ";
            if (!(cin >> balance)) break;
            if (balance < 0 || (choice == 1 && balance < 500))
            {
                cout << "Invalid balance. Savings needs at least 500.\n";
                continue;
            }

            if (choice == 1) cout << "Interest rate (%): ";
            else cout << "Overdraft limit: ";
            if (!(cin >> extra)) break;
            if (extra < 0)
            {
                cout << "Value cannot be negative.\n";
                continue;
            }

            if (choice == 1)
                accounts[count] = new SavingsAccount(count + 1, name, balance, extra);
            else
                accounts[count] = new CurrentAccount(count + 1, name, balance, extra);
            count++;
            cout << "Account created.\n";
        }
        else if (choice == 3 || choice == 4)
        {
            int number;
            double amount;
            cout << "Account number: ";
            if (!(cin >> number)) break;
            if (number < 1 || number > count)
            {
                cout << "Account not found.\n";
                continue;
            }
            cout << "Amount: ";
            if (!(cin >> amount)) break;
            if (choice == 3) accounts[number - 1]->deposit(amount);
            else accounts[number - 1]->withdraw(amount);
        }
        else if (choice == 5)
        {
            if (count == 0) cout << "No accounts yet.\n";
            for (int i = 0; i < count; i++)
            {
                accounts[i]->display();
                cout << endl;
            }
        }
        else if (choice != 6)
        {
            cout << "Invalid choice.\n";
        }
    }

    if (cin.fail() && !cin.eof()) cout << "Invalid input. Exiting.\n";
    for (int i = 0; i < count; i++)
        delete accounts[i];

    return 0;
}
