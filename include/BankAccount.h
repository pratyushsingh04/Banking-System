#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>

using namespace std;

class BankAccount {

private:
    int accountNumber;
    string holderName;
    double balance;

public:

    BankAccount();

    BankAccount(int accNo, string name, double bal);

    void deposit(double amount);

    bool withdraw(double amount);

    void display();

    int getAccountNumber();

    double getBalance();

    string getHolderName();
};

#endif