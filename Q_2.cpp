#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;
    string ownerName;

public:
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        ownerName = name;
        balance = bal;
    }

    void credit(double amount) {
        balance += amount;
        cout << "Amount credited: " << amount << endl;
    }

    void debit(double amount) {
        if(amount <= balance) {
            balance -= amount;
            cout << "Amount debited: " << amount << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }

    void displayBalance() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Owner Name: " << ownerName << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b1(101, "Krunal", 5000);

    b1.displayBalance();
    b1.credit(2000);
    b1.debit(1500);
    cout<<endl;
    b1.displayBalance();

    return 0;
}
