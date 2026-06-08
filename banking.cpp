#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Transaction {
public:
    string type;
    double amount;

    Transaction(string t, double a) {
        type = t;
        amount = a;
    }
};

class Account {
private:
    int accountNumber;
    double balance;
    vector<Transaction> history;

public:
    Account(int accNo) {
        accountNumber = accNo;
        balance = 0;
    }

    void deposit(double amount) {
        balance += amount;
        history.push_back(Transaction("Deposit", amount));
        cout << "Deposit Successful!\n";
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient Balance!\n";
        } else {
            balance -= amount;
            history.push_back(Transaction("Withdraw", amount));
            cout << "Withdrawal Successful!\n";
        }
    }

    void showBalance() {
        cout << "Current Balance: " << balance << endl;
    }

    void showHistory() {
        cout << "\nTransaction History:\n";
        for (auto t : history) {
            cout << t.type << " : Rs." << t.amount << endl;
        }
    }
};

class Customer {
private:
    string name;
    int customerId;

public:
    Customer(string n, int id) {
        name = n;
        customerId = id;
    }

    void displayCustomer() {
        cout << "\nCustomer Name: " << name << endl;
        cout << "Customer ID: " << customerId << endl;
    }
};

int main() {
    string name;
    int customerId, accountNumber;

    cout << "Enter Customer Name: ";
    getline(cin, name);

    cout << "Enter Customer ID: ";
    cin >> customerId;

    cout << "Enter Account Number: ";
    cin >> accountNumber;

    Customer customer(name, customerId);
    Account account(accountNumber);

    int choice;
    double amount;

    do {
        cout << "\n===== Banking System =====\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. View Balance\n";
        cout << "4. Transaction History\n";
        cout << "5. Customer Details\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Amount: ";
            cin >> amount;
            account.deposit(amount);
            break;

        case 2:
            cout << "Enter Amount: ";
            cin >> amount;
            account.withdraw(amount);
            break;

        case 3:
            account.showBalance();
            break;

        case 4:
            account.showHistory();
            break;

        case 5:
            customer.displayCustomer();
            break;

        case 6:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}