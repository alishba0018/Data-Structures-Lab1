#include <iostream>
using namespace std;

class BankAccount {
public:
    float balance;
    BankAccount() {
        balance = 0;
    }
    BankAccount(float b) {
        balance = b;
    }
    BankAccount(BankAccount& other) {
        balance = other.balance;
    }
    void deduct(float amount) {
        if (amount <= balance) {
            balance -= amount;
        } else {
            cout << "Insufficient balance to deduct " << amount << endl;
        }
    }
    void printBalance(string accName){
        cout << "The balance of " << accName << " is: " << balance << endl;
    }
};

int main() {
    BankAccount account1;
    account1.printBalance("account1");
    BankAccount account2(1000);
    account2.printBalance("account2");
    BankAccount account3(account2);  
    account3.deduct(200);            
    account3.printBalance("account3");
    account2.printBalance("account2");
    return 0;
}

