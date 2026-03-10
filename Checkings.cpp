#include "BankAccount.h"
#include "Checkings.h"
#include <windows.h>
#include <iomanip>
#include <iostream>
using namespace std;



void Checkings::displayInfo()
{
    cout << "\n\n******" << " CHECKING ACCOUNT INFO " << "******\n\n";
    BankAccount::displayInfo();
}