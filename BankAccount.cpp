#include "BankAccount.h"
#include <windows.h>
#include <iostream>
#include <iomanip>
using namespace std;

bool BankAccount::withdraw(double amount)
{
	balance -= amount;
	++numWithdrawals;
    return true;
}

void BankAccount::calcInt()
{
	monthlyInterestRate = annualInterestRate / 12;
	monthlyInterest = balance * monthlyInterestRate;
	balance = balance + monthlyInterest;
}

void BankAccount::monthlyProc()
{
    balance -= monthlyServiceCharges;
    calcInt();
    displayInfo();
    numWithdrawals = 0;
    numDeposits = 0;
    monthlyServiceCharges = 0.0;
}

void BankAccount::displayInfo()
{
    cout << fixed << showpoint << setprecision(2);

    cout << setw(20) << left << "Current balance:" << "$" << balance << endl;
    cout << setw(20) << "Interest earned:" << "$" << monthlyInterest << endl;
    cout << setw(20) << "Service charges:" << "$" << monthlyServiceCharges << endl;
    cout << setw(20) << "Deposits:" << numDeposits << endl;
    cout << setw(20) << "Withdrawals:" << numWithdrawals << endl;
}