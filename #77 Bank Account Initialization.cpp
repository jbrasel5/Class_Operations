// Sample Input
// ???

// Sample Output
// Account A Balance: 500
// Account B Balance: 1200
// Account C Balance: 50

#include <iostream>
using namespace std;

class BankAccount
{
private:
    float balance;

public:
    BankAccount(float bal);

    void displayBalance();
};

BankAccount::BankAccount(float bal)
{
    balance = bal;
}

void BankAccount::displayBalance()
{
    cout << balance << endl;
}

int main()
{
    // Create three account objects with balances
    BankAccount account_a(500);
    BankAccount account_b(1200);
    BankAccount account_c(50);

    // Display balance for Account A
    cout << "Account A Balance: ";
    account_a.displayBalance();

    // Display balance for Account B
    cout << "Account B Balance: ";
    account_b.displayBalance();

    // Display balance for Account C
    cout << "Account C Balance: ";
    account_c.displayBalance();

    return 0;
}
