#pragma once
#ifndef SAVINGS_H
#define SAVINGS_H
#include "BankAccount.h"
#include <windows.h>

class Savings : public BankAccount
{
public:
	bool status();
	void deposit(double amount) override;
	bool withdraw(double amount) override;
	void monthlyProc() override;
	void displayInfo() override;
};

#endif;