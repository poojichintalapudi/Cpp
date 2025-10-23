#include <iostream>
using namespace std;

class BankAccount {
private:
    float balance;  // Internal data hidden from outside

public:
    BankAccount() {
        balance = 0.0;
    }

    void deposit(float amount) {
        if (amount > 0)
            balance += amount;
    }

    void displayBalance() {
        cout << "Current Balance: ?" << balance << endl;
    }
};

int main() {
    BankAccount b;
    b.deposit(5000);       // User doesn't see how balance is updated
    b.displayBalance();    // Output: Current Balance: ?5000

    return 0;
}
