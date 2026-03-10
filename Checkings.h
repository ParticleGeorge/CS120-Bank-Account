#pragma once
#ifndef CHECKINGS_H
#define CHECKINGS_H
#include "BankAccount.h"
#include <windows.h>

class Checkings : public BankAccount
{
public:
	bool withdraw(double amount) override;
	void monthlyProc() override;
	void displayInfo() override;
};

#endif;