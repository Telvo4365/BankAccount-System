#include <iostream>
#include <string>

using namespace std;
class BankAccount {
private:
    int accountNumber;
    string accountHolder;
    double balance;

public:
    BankAccount(int accNum, string name, double initialBalance) {
        accountNumber = accNum;
        accountHolder = name;
        balance = initialBalance;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit: " << amount << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds for withdrawal of " << amount << endl;
        } else {
            balance -= amount;
            cout << "Withdrawal: " << amount << endl;
        }
    }

    void displayAccount() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: " << balance << endl;
        cout << "--------------------------" << endl;
    }
};
int main() {
    BankAccount acc1(101, "John", 5000.0);
    BankAccount acc2(102, "Jane", 3000.0);

    acc1.displayAccount();
    acc1.deposit(1000.0);
    acc1.withdraw(2000.0);

    cout << "New ";
    acc1.displayAccount();

    acc2.displayAccount();

    return 0;
}