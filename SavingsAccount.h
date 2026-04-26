//
// Created by angel on 4/26/2026.
//

#ifndef COMPOSITON_LAB_1_SAVINGSACCOUNT_H
#define COMPOSITON_LAB_1_SAVINGSACCOUNT_H
#include "BankAccount.h"
using namespace std;

class SavingsAccount : public BankAccount{
private: double interestRate;

public:
    SavingsAccount(int accNum, const string& name, double bal, double rate);

    void caculateInterest();

};
#endif //COMPOSITON_LAB_1_SAVINGSACCOUNT_H