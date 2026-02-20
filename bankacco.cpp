//25ce140
#include <iostream>
using namespace std;

class bank_account {
private:
float balance;

public:
char name[50];
float accno;

    void createacco();
    void deposit(float);
    void withdraw(float);
    void checkbala();
    char searchacco(float);
};

void bank_account::createacco() {
    cout << "Enter account holder name: ";
    cin >> name;
    cout << "Enter account number: ";
    cin >> accno;
    cout << "Enter initial balance: ";
    cin >> balance;
    cout << "Account created\n";
}

void bank_account::deposit(float amt) {
    balance = balance + amt;
    cout << "Deposit successfully\n";
}

void bank_account::withdraw(float amt) {
    if (amt <= balance) {
        balance = balance - amt;
        cout << "Withdraw successfully\n";
    } else {
        cout << "Insufficient balance\n";
    }
}

void bank_account::checkbala() {
    cout << "Balance: " << balance << endl;
}

char bank_account::searchacco(float a) {
    if (accno == a)
        return 'v';
    else
        return 'i';
}

int main() {
    bank_account p[10];
    int choice, t = 0;
    float acc, amt;
    int i;

N:
    cout << "\n1. search account";
    cout << "\n2. create account";
    cout << "\n3. deposit";
    cout << "\n4. withdraw";
    cout << "\n5. check balance";
    cout << "\n6. exit";
    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice) {

    case 1:
        cout << "Enter account number: ";
        cin >> acc;
        for (i = 0; i < t; i++) {
            if (p[i].searchacco(acc) == 'v') {
                cout << "Account found\n";
                break;
            }
        }
        if (i == t)
            cout << "Account not found\n";
        goto N;

    case 2:
        if (t < 10) {
            p[t].createacco();
            t++;
        } else {
            cout << "Limit reached\n";
        }
        goto N;

    case 3:
        cout << "Enter account number: ";
        cin >> acc;
        cout << "Enter amount to deposit: ";
        cin >> amt;
        for (i = 0; i < t; i++) {
            if (p[i].searchacco(acc) == 'v') {
                p[i].deposit(amt);
                break;
            }
        }
        if (i == t)
            cout << "Account not found\n";
        goto N;

    case 4:
        cout << "Enter account number: ";
        cin >> acc;
        cout << "Enter amount to withdraw: ";
        cin >> amt;
        for (i = 0; i < t; i++) {
            if (p[i].searchacco(acc) == 'v') {
                p[i].withdraw(amt);
                break;
            }
        }
        if (i == t)
            cout << "Account not found\n";
        goto N;

    case 5:
        cout << "Enter account number: ";
        cin >> acc;
        for (i = 0; i < t; i++) {
            if (p[i].searchacco(acc) == 'v') {
                p[i].checkbala();
                break;
            }
        }
        if (i == t)
            cout << "Account not found\n";
        goto N;

    case 6:
        cout << "Thank you\n";
        break;

    default:
        cout << "Invalid choice\n";
        goto N;
    }

    return 0;
}
