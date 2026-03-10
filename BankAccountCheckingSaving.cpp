// BankAccountCheckingSaving.cpp : This file contains the 'main' function. Program execution begins and ends there.
// Chapter 15, Programming Challenge 14: Bank Accounts
#include <iostream>
#include <cctype>
#include <iomanip>
#include <windows.h>
#include "Savings.h"
#include "Checkings.h"
#include "BankAccount.h"
using namespace std;

// Function prototype
void dispatch(int, Savings&, Checkings&, BankAccount&);

int main()
{

	Savings savings;		// A Savings object
	Checkings checking;		// A Checking object;
	BankAccount bankaccount;

	int choice;		// To hold the user's menu choice

	do     // menu
	{
		cout << "\n\n******** BANK ACCOUNT MENU ********\n\n";
		cout << "1.  Savings Account Deposit\n";
		cout << "2.  Checking Account Deposit\n";
		cout << "3.  Savings Account Withdrawal\n";
		cout << "4.  Checking Account Withdrawal\n";
		cout << "5.  Update and Display Account Statistics\n";
		cout << "6.  Exit\n\n";
		cout << "Your choice, please: (1-6)  ";
		cin >> choice;

		// Validate the menu selection.
		while (choice < 1 || choice > 6)
		{
			cout << "Enter a number from 1 through 6 please: ";
			cin >> choice;
		}

		// Execute the user's choice.
		dispatch(choice, savings, checking, bankaccount);

	} while (choice != 6);

	return 0;
}

//*********************************************
// dispatch menu                              *
// This function executes the choice made by  *
// the user.                                  *
//*********************************************

void dispatch(int choice, Savings& savings, Checkings& checking, BankAccount& bankaccount)
{
	double amount;

	switch (choice)
	{
	case 1:	cout << "Enter amount to deposit: ";
		cin >> amount;
		savings.deposit(amount);
		break;

	case 2:	cout << "Enter amount to deposit: ";
		cin >> amount;
		checking.deposit(amount);
		break;

	case 3:	cout << "Enter amount to withdraw: ";
		cin >> amount;
		savings.withdraw(amount);
		break;

	case 4:	cout << "Enter amount to withdraw: ";
		cin >> amount;
		checking.withdraw(amount);
		break;

	case 5: cin.ignore();
		savings.monthlyProc();
		cout << "\nPress a key to continue...  ";
		cin.get();
		checking.monthlyProc();
		bankaccount.displayInfo();
	}
}