#include <iostream>
using namespace std;

class Bank {
private:
    int account_balance;
    int deposit_amount;


 public:


    /// Parameterized constructor to accept deposit from user
    Bank (){
        account_balance = 1000;
    }

    /// Copy constructor to update account_balance from another object
    Bank(Bank user, int deposit) {
        deposit_amount = deposit;
        account_balance = user.account_balance + deposit_amount;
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

    Bank User;
    Bank App(User, deposit);
    App.show_balance();

    return 0;
}

