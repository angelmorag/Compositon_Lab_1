//
// Created by angel on 4/26/2026.
//

#ifndef COMPOSITON_LAB_1_BANKACCOUNT_H
#define COMPOSITON_LAB_1_BANKACCOUNT_H
#include <string>
#include <vector>
#include "Transaction.h"

class BankAccount {
protected:
    int  accountNumber;
    char* accountHolderName; // using dynamic memory for the name
    double balance;
    std::vector<Transaction> transactionHistory;

public:
    // constructor
    BankAccount(int accNum, const std::string& name, double bal);

    // --- RULE OF THREE ---
    virtual ~BankAccount(); // destructor
    BankAccount(const BankAccount& other); // copy constructor
    BankAccount& operator=(const BankAccount& other); // copy assignment

    virtual void withdraw(double amount);

    // --- OVERLOADED OPERATORS ---
    BankAccount& operator +=(double amount); // deposit
    BankAccount& operator -=(double amount); // withdrawal
    bool operator==(const BankAccount& other) const;
    bool operator<(const BankAccount& other) const;
    bool operator>(const BankAccount& other) const;

    // --- STATIC UTILITY FUNCTIONS ---
    static void printAccount(const BankAccount& account);
    static BankAccount createAccountFromInput();

    // -- GETTERS ---
    double getBalance() const { return balance; }

    void printHistory() const;

    std::string getCurrentTime() const;
};
#endif //COMPOSITON_LAB_1_BANKACCOUNT_H