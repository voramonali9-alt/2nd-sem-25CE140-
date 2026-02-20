#include<iostream>
#include<cmath>
using namespace std;

class loan {

private:
    int loanid;
    string name;
    double amount;
    double rate;
    int tenure;
    double emi;

public:


    loan() {
       loanid  = 0;
        name = "unknown";
        amount = 0;
        rate = 0;
        tenure = 0;
        emi = 0;
    }


    loan(int id, string n, double amt, double r, int t) {
        loanid = id;
        name = n;
        amount = amt;
        rate = r;
        tenure = t;
        emi = 0;
    }


    void setloan(int id, string n, double amt, double r, int t) {
        if(amt > 0 && r > 0 && t > 0) {
            loanid = id;
            name = n;
            amount = amt;
            rate = r;
            tenure = t;
        }
        else {
            cout << "invalid loan data!\n";
        }
    }

    void calculateemi() {
        double monthlyrate = rate / (12 * 100);

        emi = (amount * monthlyrate * pow(1 + monthlyrate, tenure)) /
              (pow(1 + monthlyrate, tenure) - 1);
    }


    double totalrepayment() {
        return emi * tenure;
    }


    double getemi() {
        return emi;
    }

    void display() {
        cout << "\nloan ID : " << loanid;
        cout << "\nname    : " << name;
        cout << "\namount  : " << amount;
        cout << "\nrate    : " << rate;
        cout << "\ntenure  : " << tenure;
        cout << "\nmonthly emi : " << emi;
        cout << "\ntotal repayment : " << totalrepayment() << endl;
    }
};

int main() {

    int n;
    cout << "Enter number of loans: ";
    cin >> n;

    loan l[100];


    for(int i = 0; i < n; i++) {
        int id, t;
        string name;
        double amt, r;

        cout << "\nenter loan id: ";
        cin >> id;
        cout << "enter applicant name: ";
        cin >> name;
        cout << "enter loan amount: ";
        cin >> amt;
        cout << "enter annual interest rate: ";
        cin >> r;
        cout << "enter Tenure : ";
        cin >> t;

        l[i].setloan(id, name, amt, r, t);
        l[i].calculateemi();
    }


    cout << "       LOAN DETAILS       \n";
    for(int i = 0; i < n; i++)
        l[i].display();


    int first = 0, second = -1;

    for(int i = 1; i < n; i++) {

        if(l[i].getemi() > l[first].getemi()) {
            second = first;
            first = i;
        }
        else if(second == -1 ||
                l[i].getemi() > l[second].getemi()) {
            second = i;
        }
    }

    cout << "\n     SECOND HIGHEST EMI       \n";
    if(second != -1)
        l[second].display();

    return 0;
}
