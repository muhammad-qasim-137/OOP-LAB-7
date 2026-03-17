#include <iostream>
using namespace std;

class Account
{
protected:
    int accountNumber;
    double balance;
    string accountHolderName;
    string accountType;

public:
    Account(int num, string name, double bal, string type)
    {
        accountNumber = num;
        accountHolderName = name;
        balance = bal;
        accountType = type;
    }

    void deposit(double amount)
    {
        balance = balance + amount;
        cout << "Deposited: " << amount << endl;
    }

    virtual void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else
        {
            cout << "Insufficient balance!" << endl;
        }
    }

    virtual void calculateInterest()
    {
        cout << "Interest calculation depends on account type." << endl;
    }

    virtual void printStatement()
    {
        cout << "Account Statement" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Name: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }

    void getAccountInfo()
    {
        cout << "Account Type: " << accountType << endl;
    }
};

class SavingsAccount : public Account
{
    double interestRate;
    double minimumBalance;

public:
    SavingsAccount(int num, string name, double bal, double rate, double minBal)
        : Account(num, name, bal, "Savings")
    {
        interestRate = rate;
        minimumBalance = minBal;
    }

    void calculateInterest()
    {
        double interest = balance * interestRate / 100;
        cout << "Savings Interest: " << interest << endl;
    }

    void withdraw(double amount)
    {
        if (balance - amount >= minimumBalance)
        {
            balance -= amount;
            cout << "Withdrawn from Savings: " << amount << endl;
        }
        else
        {
            cout << "Cannot withdraw. Minimum balance required." << endl;
        }
    }

    void printStatement()
    {
        cout << "Savings Account Statement" << endl;
        cout << "Balance: " << balance << endl;
    }
};

class CheckingAccount : public Account
{
public:
    CheckingAccount(int num, string name, double bal)
        : Account(num, name, bal, "Checking")
    {
    }

    void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawn from Checking: " << amount << endl;
        }
        else
        {
            cout << "Insufficient balance in Checking!" << endl;
        }
    }

    void calculateInterest()
    {
        cout << "Checking accounts usually have no interest." << endl;
    }
};

class FixedDepositAccount : public Account
{
    double fixedInterestRate;
    string maturityDate;

public:
    FixedDepositAccount(int num, string name, double bal, double rate, string date)
        : Account(num, name, bal, "Fixed Deposit")
    {
        fixedInterestRate = rate;
        maturityDate = date;
    }

    void calculateInterest()
    {
        double interest = balance * fixedInterestRate / 100;
        cout << "Fixed Deposit Interest: " << interest << endl;
    }

    void withdraw(double amount)
    {
        cout << "Withdrawal not allowed before maturity date: " << maturityDate << endl;
    }

    void printStatement()
    {
        cout << "Fixed Deposit Account Statement" << endl;
        cout << "Balance: " << balance << endl;
        cout << "Maturity Date: " << maturityDate << endl;
    }
};

int main()
{
    SavingsAccount s(101, "Ali", 5000, 5, 1000);
    CheckingAccount c(102, "Ahmed", 3000);
    FixedDepositAccount f(103, "Sara", 10000, 8, "31-12-2027");

    cout << "\nSavings Account:" << endl;
    s.deposit(1000);
    s.withdraw(2000);
    s.calculateInterest();
    s.printStatement();

    cout << "\nChecking Account:" << endl;
    c.withdraw(500);
    c.calculateInterest();
    c.printStatement();

    cout << "\nFixed Deposit Account:" << endl;
    f.calculateInterest();
    f.withdraw(1000);
    f.printStatement();

    return 0;
}