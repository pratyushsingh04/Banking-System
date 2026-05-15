#include <iostream>
#include <vector>
#include "../include/BankAccount.h"

using namespace std;

int main() {

    vector<BankAccount> accounts;

    int choice;

    while(true) {

        cout << "\n=============================\n";
        cout << " SMARTBANK CONSOLE SUITE\n";
        cout << "=============================\n";

        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. View Accounts\n";
        cout << "5. Exit\n";

        cout << "Enter Choice : ";
        cin >> choice;

        if(choice == 1) {

            int accNo;
            string name;
            double balance;

            cout << "Enter Account Number : ";
            cin >> accNo;

            cin.ignore();

            cout << "Enter Name : ";
            getline(cin, name);

            cout << "Enter Initial Balance : ";
            cin >> balance;

            BankAccount acc(accNo, name, balance);

            accounts.push_back(acc);

            cout << "Account Created Successfully\n";
        }

        else if(choice == 2) {

            int accNo;
            double amount;

            cout << "Enter Account Number : ";
            cin >> accNo;

            cout << "Enter Amount : ";
            cin >> amount;

            for(auto &acc : accounts) {

                if(acc.getAccountNumber() == accNo) {
                    acc.deposit(amount);
                }
            }
        }

        else if(choice == 3) {

            int accNo;
            double amount;

            cout << "Enter Account Number : ";
            cin >> accNo;

            cout << "Enter Amount : ";
            cin >> amount;

            for(auto &acc : accounts) {

                if(acc.getAccountNumber() == accNo) {
                    acc.withdraw(amount);
                }
            }
        }

        else if(choice == 4) {

            for(auto &acc : accounts) {
                acc.display();
            }
        }

        else if(choice == 5) {
            break;
        }

        else {
            cout << "Invalid Choice\n";
        }
    }

    return 0;
}