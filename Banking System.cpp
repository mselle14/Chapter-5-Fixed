//Marshon Sellers
#include <iostream>
using namespace std;

struct Account
{
    int number;
    char name[50];
    float balance;
};



int main()
{

    Account account_1;

    cout << "Enter account number: ";
    cin >> account_1.number;

    cin.ignore();

    cout << "Enter holders name: ";
    cin.getline(account_1.name, 50);

    cout << "Enter account balance: ";
    cin >> account_1.balance;

    cout << "\n--- Account Details ---\n";
    cout << "Account Number: " << account_1.number << endl;
    cout << "Holders name: " << account_1.name << endl;
    cout << "Account Balance: " << account_1.balance << endl;

    return 0;
}
