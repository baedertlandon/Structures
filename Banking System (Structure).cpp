#include <iostream>
using namespace std;

struct BankAccount
{
    int account_number;
    char account_user[50];
    float balance;
};

int main()
{
    BankAccount account;

    cout << "Enter your account number: ";
    cin >> account.account_number;

    cin.ignore();

    cout << "Enter account holder name: ";
    cin.getline(account.account_user, 50);

    cout << "Enter the account balance: ";
    cin >> account.balance;

    cout << "\n--- Account Details ---\n";
    cout << "Account number: " << account.account_number << endl;
    cout << "Account holder name: " << account.account_user << endl;
    cout << "Account b2alance: $" << account.balance << endl;
}