#include "../include/BankAccount.h"
#include <iostream>

using namespace std;

BankAccount::BankAccount() {
    accountNumber = 0;
    holderName = "";
    balance = 0;
}

BankAccount::BankAccount(int accNo, string name, double bal) {
    accountNumber = accNo;
    holderName = name;
    balance = bal;
}

void BankAccount::deposit(double amount) {

    balance += amount;

    cout << "Amount Deposited Successfully\n";
}

bool BankAccount::withdraw(double amount) {

    if(amount > balance) {
        cout << "Insufficient Balance\n";
        return false;
    }

    balance -= amount;

    cout << "Withdrawal Successful\n";

    return true;
}

void BankAccount::display() {

    cout << "\n===== ACCOUNT DETAILS =====\n";

    cout << "Account Number : " << accountNumber << endl;
    cout << "Holder Name    : " << holderName << endl;
    cout << "Balance        : " << balance << endl;
}

int BankAccount::getAccountNumber() {
    return accountNumber;
}

double BankAccount::getBalance() {
    return balance;
}

string BankAccount::getHolderName() {
    return holderName;
}