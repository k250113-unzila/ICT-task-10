#include <iostream>
using namespace std;

class BankAccount {
private:
    string accountNumber;   // stores the account number
    double balance;         // stores current balance

public:
    
    BankAccount(string accNum) {
        accountNumber = accNum;
        balance = 0;     
    }

    
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully!\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }

    
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawal successful!\n";
        } else {
            cout << "Insufficient balance.\n";
        }
    }

    
    void checkBalance() {
        cout << "Current Balance: " << balance << endl;
    }
};

// Main Function
int main() {
    string acc;
    cout << "Enter Account Number: ";
    cin >> acc;

    
    BankAccount myAccount(acc);

    int choice;
    double amount;

    do {
        cout << "\n------ Bank Menu ------\n";
        cout << "1. Deposit Money\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            myAccount.deposit(amount);
            break;
        case 2:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            myAccount.withdraw(amount);
            break;
        case 3:
            myAccount.checkBalance();
            break;
        case 4:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid option!\n";
        }

    } while (choice != 4);

    return 0;
}

