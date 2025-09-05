#include <iostream>
#include <fstream>
using namespace std;

class BankAccount {
public:
    int accountNumber;
    string name;
    double balance;

    void createAccount() {
        cout << "\n=== Create New Account ===\n";
        cout << "Enter Account Number: ";
        cin >> accountNumber;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Initial Balance: ";
        cin >> balance;
        cout << "\nAccount created successfully!\n";
    }

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited " << amount << " successfully!"<<endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn " << amount << " successfully!"<<endl;
        } else {
            cout << " Not enough balance!" <<endl;
        }
    }

    void display() {
        cout << "\n=== Account Details ===\n";
        cout << "Account Number : " << accountNumber << endl;
        cout << "Name           : " << name << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc;
    fstream file;
    int choice;

    // Load saved account if available
    file.open("account.txt", ios::in);
    if (file) {
        file >> acc.accountNumber >> acc.name >> acc.balance;
        file.close();
    }

    do {
        cout << "\n====== Banking Menu ======\n";
        cout << "1. Create Account" <<endl;
        cout << "2. Deposit Money"<<endl;
        cout << "3. Withdraw Money"<<endl;
        cout << "4. Check Balance"<<endl;
        cout << "5. Exit"<<endl;
        cout << "=========================="<<endl;
        cout << "Enter your choice: "<<endl;
        cin >> choice;

        if (choice == 1) {
            acc.createAccount();
        }
        else if (choice == 2) {
            double amt;
            cout << "Enter amount to deposit: ";
            cin >> amt;
            acc.deposit(amt);
        }
        else if (choice == 3) {
            double amt;
            cout << "Enter amount to withdraw: ";
            cin >> amt;
            acc.withdraw(amt);
        }
        else if (choice == 4) {
            acc.display();
        }
        else if (choice == 5) {
            cout << "\n? Exiting... Data saved in account.txt\n";
        }
        else {
            cout << "\n Invalid choice! Please try again.\n";
        }

        // Save after each operation
        file.open("account.txt", ios::out);
        file << acc.accountNumber << " " << acc.name << " " << acc.balance;
        file.close();

    } while (choice != 5);

    return 0;
}

