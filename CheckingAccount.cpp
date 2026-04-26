//
// Created by angel on 4/26/2026.
//

#include "CheckingAccount.h"

CheckingAccount::CheckingAccount(int accNum, const string& name, double bal, double fee)
    : BankAccount(accNum, name, bal), transactionFee(fee){}

void CheckingAccount::withdraw(double amount) {
    BankAccount::withdraw(amount + transactionFee);
}