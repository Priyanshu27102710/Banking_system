#include <iostream>

using namespace std;

class BankAccount
{
protected:
    int accountNumber;

    string accountHolderName;
    
    double balance;

public:
    BankAccount(int accNo, string name, double bal)
    {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Amount Deposited Successfully\n";
    }

    virtual void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawal Successful\n";
        }
        else
        {
            cout << "Insufficient Balance\n";
        }
    }

    double getBalance()
    {
        return balance;
    }

    virtual void displayAccountInfo()
    {
        cout << "\nAccount Number : " << accountNumber;
        cout << "\nAccount Holder : " << accountHolderName;
        cout << "\nBalance        : " << balance << endl;
    }

    virtual void calculateInterest()
    {
        cout << "No Interest Calculation for Base Account.\n";
    }

    virtual ~BankAccount() {}
};

class SavingsAccount : public BankAccount
{
private:
    double interestRate;

public:
    SavingsAccount(int accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal)
    {
        interestRate = rate;
    }

    void calculateInterest() override
    {
        double interest = balance * interestRate / 100;
        cout << "Savings Account Interest = " << interest << endl;
    }
};

class CheckingAccount : public BankAccount
{
private:
    double overdraftLimit;

public:
    CheckingAccount(int accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal)
    {
        overdraftLimit = limit;
    }

    void withdraw(double amount) override
    {
        if (amount <= balance + overdraftLimit)
        {
            balance -= amount;
            cout << "Withdrawal Successful!\n";
        }
        else
        {
            cout << "Overdraft Limit Exceeded!\n";
        }
    }
};

class FixedDepositAccount : public BankAccount
{
private:
    int term; 
    double interestRate;

public:
    FixedDepositAccount(int accNo, string name, double bal, int t, double rate) : BankAccount(accNo, name, bal)
    {
        term = t;
        interestRate = rate;
    }

    void calculateInterest() override
    {
        double interest = (balance * interestRate * term) / (100 * 12);

        cout << "Fixed Deposit Interest = " << interest << endl;
    }
};

int main()
{
    SavingsAccount sa(101, "Priyanshu", 10000, 5);
    CheckingAccount ca(102, "Harsh", 15000, 5000);
    FixedDepositAccount fda(103, "Raj", 50000, 12, 7);

    BankAccount *account = nullptr;

    int choice, accType;
    double amount;

    do
    {
        cout << "1. Savings Account\n";
        cout << "2. Checking Account\n";
        cout << "3. Fixed Deposit Account\n";
        cout << "4. Deposit\n";
        cout << "5. Withdraw\n";
        cout << "6. Display Account Info\n";
        cout << "7. Calculate Interest\n";
        cout << "0. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            account = &sa;
            cout << "Savings Account Selected.\n";
            break;

        case 2:
            account = &ca;
            cout << "Checking Account Selected.\n";
            break;

        case 3:
            account = &fda;
            cout << "Fixed Deposit Account Selected.\n";
            break;

        case 4:
            if (account)
            {
                cout << "Enter Amount to Deposit: ";
                cin >> amount;
                account->deposit(amount);
            }
            else
            {
                cout << "Select an Account First!\n";
            }
            break;

        case 5:
            if (account)
            {
                cout << "Enter Amount to Withdraw: ";
                cin >> amount;
                account->withdraw(amount);
            }
            else
            {
                cout << "Select an Account First!\n";
            }
            break;

        case 6:
            if (account)
                account->displayAccountInfo();
            else
                cout << "Select an Account First!\n";
            break;

        case 7:
            if (account)
                account->calculateInterest();
            else
                cout << "Select an Account First!\n";
            break;

        case 0:
            cout << "Thank You!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}
