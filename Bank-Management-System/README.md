# Bank Management System

A beginner C++ project for practicing encapsulation, inheritance, polymorphism, and abstraction.

## Files

- `Account.h` and `Account.cpp` define the abstract account class and deposits.
- `SavingsAccount.h` and `SavingsAccount.cpp` define savings accounts.
- `CurrentAccount.h` and `CurrentAccount.cpp` define current accounts.
- `main.cpp` contains the menu and manages the accounts.

## Build and run

From this folder, compile all four source files with G++.

```powershell
g++ -std=c++11 main.cpp Account.cpp SavingsAccount.cpp CurrentAccount.cpp -o bank
.\bank.exe
```

On Linux or macOS, run `./bank` after compiling.

## Menu

1. Create a savings account
2. Create a current account
3. Deposit money
4. Withdraw money
5. Display all accounts
6. Exit

Account numbers are assigned automatically starting at 1. The program can hold up to 20 accounts while it is running. Accounts are not saved after exit.

## Account rules

- Deposits and withdrawals must be positive.
- Savings accounts start with at least 500 and must keep at least 500 after a withdrawal.
- Current accounts can go below zero up to their overdraft limit.
- The interest rate is stored and displayed for savings accounts.
