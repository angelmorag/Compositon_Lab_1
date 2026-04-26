//
// Created by angel on 4/26/2026.
//

#ifndef COMPOSITON_LAB_1_CHECKINGACCOUNT_H
#define COMPOSITON_LAB_1_CHECKINGACCOUNT_H
#include "BankAccount.h"
using namespace std;


class CheckingAccount : public BankAccount {
private:
    double transactionFee;
public:
    CheckingAccount(int accNum, const string& name, double bal, double fee);

    void withdraw(double amount) override;

};
#endif //COMPOSITON_LAB_1_CHECKINGACCOUNT_H