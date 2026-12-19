#include <iostream>
using namespace std;

class Account {
private:
    double balance;

public:
    Account() : balance(0) {}

    void deposit(double amount) {
        if (amount > 0) balance += amount;
    }

    double getBalance() {
        return balance;
    }
};

int main() {
    Account acc;
    acc.deposit(500);
    cout << acc.getBalance() << endl;
    return 0;
}
