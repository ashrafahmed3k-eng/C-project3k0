#include <iostream>
using namespace std;

class Bank {
private:
    int account_balance;

public:
    int deposit_amount;

    /// Parameterized constructor to accept deposit from user
    Bank(int deposit) {
        deposit_amount = deposit;
        account_balance = 1000;
    }

    /// Copy constructor to update account_balance from another object
    Bank(const Bank &user) {
        account_balance = user.account_balance + user.deposit_amount;
        deposit_amount = 0; // not needed for App, but safe to initialize
    }

    /// Function to display the current balance
    void show_balance() {
        cout << "Updated Account Balance: " << account_balance << " Tk" << endl;
    }
};

int main() {
    int deposit;
    cout << "Enter amount to deposit tk: ";
    cin >> deposit;

    Bank User(deposit);
    Bank App(User);
    App.show_balance();

    return 0;
}

