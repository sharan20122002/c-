#include <iostream>
using namespace std;

class Bank {
private:
    string name;
    int accNo;
    float balance;

public:
    void createAccount() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Account Number: ";
        cin >> accNo;
        balance = 0;
        cout << "Account Created!\n";
    }

    void deposit() {
        float amt;
        cout << "Enter amount to deposit: ";
        cin >> amt;
        balance += amt;
        cout << "Deposited!\n";
    }

    void withdraw() {
        float amt;
        cout << "Enter amount to withdraw: ";
        cin >> amt;

        if(amt > balance)
            cout << "Insufficient balance!\n";
        else {
            balance -= amt;
            cout << "Withdrawn!\n";
        }
    }

    void display() {
        cout << "\n--- Account Details ---\n";
        cout << "Name: " << name << endl;
        cout << "Account Number: " << accNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    Bank b;
    int choice;

    while(true) {
        cout << "\n1. Create Account\n2. Deposit\n3. Withdraw\n4. Display\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: b.createAccount(); break;
            case 2: b.deposit(); break;
            case 3: b.withdraw(); break;
            case 4: b.display(); break;
            case 5: return 0;
            default: cout << "Invalid Choice!\n";
        }
    }
}
