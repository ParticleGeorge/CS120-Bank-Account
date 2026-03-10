#pragma once
#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H
#include <iostream>
#include <windows.h>
using namespace std;

class BankAccount
{
protected:
	double balance;
	int numDeposits;
	int numWithdrawals;
	double annualInterestRate;
	double monthlyInterest;
	double monthlyInterestRate;
	double monthlyServiceCharges;
	int transactions;

public:
	BankAccount(double bal = 0, double iRate = 0.045)
	{
		balance = bal;
		annualInterestRate = iRate;
		numDeposits = 0;
		numWithdrawals = 0;
		monthlyInterest = 0;
		monthlyInterestRate = 0;
		monthlyServiceCharges = 0;
		transactions = 0;
	}

	virtual void deposit(double amount)
	{
		balance += amount; 
		++transactions;
		++numDeposits;
	}

	virtual bool withdraw(double amount);

	virtual void calcInt();

	virtual void monthlyProc();
	
	virtual void displayInfo();

};

#endif;