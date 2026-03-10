#include "BankAccount.h"
#include "Savings.h"
#include <windows.h>
#include <iomanip>
#include <iostream>
using namespace std;

bool Savings::status()
{
    if (Savings::balance < 25) {
        return false;
    }
    else {
        return true;
    }
}

void Savings::deposit(double amount)
{
    if (status() == false && 25 < (balance + amount)) {
        BankAccount::deposit(amount);
        Savings::status();
    }
    else {
        BankAccount::deposit(amount);
        ++numDeposits;
    }
}

bool Savings::withdraw(double amount)
{
    if (status()) {
        BankAccount::withdraw(amount);
        return true;
    }
    else {
        return false;
    }
}

void Savings::monthlyProc()
{
    if (Savings::numWithdrawals > 4) {
        Savings::monthlyServiceCharges = Savings::numWithdrawals - 4.0;
    }

    BankAccount::monthlyProc();
    status();
}

void Savings::displayInfo()
{
    HANDLE hConsole;
    hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    cout << fixed << showpoint << setprecision(2);

    cout << "\n\n******" << " SAVINGS ACCOUNT INFO " << "*******\n\n";

    cout << setw(20) << left << "Status:";
    if (status()) {
        SetConsoleTextAttribute(hConsole, 10);
        cout << "ACTIVE" << endl;
        SetConsoleTextAttribute(hConsole, 7);
    }
    else {
        SetConsoleTextAttribute(hConsole, 4);
        cout << "INACTIVE" << endl;
        SetConsoleTextAttribute(hConsole, 7);
    }

    BankAccount::displayInfo();
}


// Stacy's Code
/*
    void Savings::deposit(double money) {
        if ((balance + money) > 25)
        {
            status = true;
        }
        else {
            status = false;
        }

    }

    void Savings::withdraw(double money) {
        if (status == false) { // checks if status of savings is active or not
            cout << "Your account is inactive." << endl;
        }

        else if ((balance - money < 25) && (balance - money > 0) {
            cout << "Your account will be deactivated" << endl;
                status = false; // deactivates if withdrawal brings balance below $25
        }
    }

    void Savings::monthlyProc() {
        if ((balance – monthlyServiceCharges) < 25) {
            status = false; // deactives if monthly service charges drops the account below $25
                cout << "Your account is below $25.00 after service charges. Your account will be deactivated." << endl;
        }
*/