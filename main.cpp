#include <iostream>
#include <vector>
#include <string>

using namespace std;

class BankAccount {
private:
    int accNum;
    string name;
    double balance;

public:
    BankAccount(int id, string n, double b) : accNum(id), name(n), balance(b) {}

    int getId() const { return accNum; }
    
    void deposit(double amt) {
        if (amt > 0) balance += amt;
    }
    
    void withdraw(double amt) {
        if (amt > 0 && amt <= balance) balance -= amt;
        else cout << "Invalid/Insufficient funds.\n";
    }
    
    void print() const {
        cout << "[" << accNum << "] " << name << " | Balance: $" << balance << "\n";
    }
};

int main() {
    vector<BankAccount> bank;
    int choice;

    do {
        cout << "\n1. New Account  2. Deposit  3. Withdraw  4. Show All  5. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            int id; string name; double bal;
            cout << "Enter ID, Name, Balance: ";
            cin >> id >> name >> bal;
            bank.push_back(BankAccount(id, name, bal));
        } else if (choice == 2 || choice == 3) {
            int id; double amt;
            cout << "Enter ID & Amount: ";
            cin >> id >> amt;
            for (auto &acc : bank) {
                if (acc.getId() == id) {
                    if (choice == 2) acc.deposit(amt);
                    else acc.withdraw(amt);
                }
            }
        } else if (choice == 4) {
            for (const auto &acc : bank) acc.print();
        }
    } while (choice != 5);

    return 0;
}