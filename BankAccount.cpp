//
// Created by angel on 4/26/2026.
//

#include "BankAccount.h"
#include <iostream>
#include <cstring>
#include <ctime>

using namespace std;

string BankAccount::getCurrentTime() const {
    time_t now = time(0);
    char* dt = ctime(&now);
    string timeStr(dt);
    if (!timeStr.empty() && timeStr.back() == '\n') {
        timeStr.pop_back();
    }
    return timeStr;
}

BankAccount::BankAccount(int accNum, const string& name, double bal)
        : accountNumber(accNum), balance(bal) {
    accountHolderName = new char[name.length() + 1];
    strcpy(accountHolderName, name.c_str());

    if (balance > 0) {
        transactionHistory.push_back(Transaction("Initial Deposit", balance, getCurrentTime()));
    }
}

BankAccount::~BankAccount() {
    delete[] accountHolderName;
}

BankAccount::BankAccount(const BankAccount& other) {
    accountNumber = other.accountNumber;
    balance = other.balance;
    accountHolderName = new char[strlen(other.accountHolderName) + 1];
    strcpy(accountHolderName, other.accountHolderName);
    transactionHistory = other.transactionHistory;
}

BankAccount& BankAccount::operator=(const BankAccount& other) {
    if (this == &other) return *this;

    delete[] accountHolderName;

    accountNumber = other.accountNumber;
    balance = other.balance;
    accountHolderName = new char[strlen(other.accountHolderName) + 1];
    strcpy(accountHolderName, other.accountHolderName);
    transactionHistory = other.transactionHistory;

    return *this;
}

BankAccount& BankAccount::operator+=(double amount) {
    if (amount > 0) {
        balance += amount;
        transactionHistory.push_back(Transaction("Deposit", amount, getCurrentTime()));
    }
    return *this;
}

void BankAccount::withdraw(double amount) {
    if (amount > 0 && balance >= amount) {
        balance -= amount;
        transactionHistory.push_back(Transaction("Withdrawal", amount, getCurrentTime()));
    } else {
        cout << "Insufficient funds or invalid amount.\n";
    }
}

BankAccount& BankAccount::operator-=(double amount) {
    this->withdraw(amount);
    return *this;
}

bool BankAccount::operator==(const BankAccount& other) const {
    return accountNumber == other.accountNumber;
}

bool BankAccount::operator<(const BankAccount& other) const {
    return balance < other.balance;
}

bool BankAccount::operator>(const BankAccount& other) const {
    return balance > other.balance;
}

void BankAccount::printAccount(const BankAccount &account) {
    cout << "Account #: " << account.accountNumber
         << " | Holder: " << account.accountHolderName
         << " | Balance: " << account.balance << endl;
}

BankAccount BankAccount::createAccountFromInput() {
    int id;
    string name;
    double bal;

    cout << "Enter account number: ";
    cin >> id;
    cin.ignore(1000, '\n');

    cout << "Enter holder name: ";
    getline(cin, name);

    cout << "Enter balance: ";
    cin >> bal;
    cin.ignore(1000, '\n');

    return BankAccount(id, name, bal);
}

void BankAccount::printHistory() const {
    cout << "\n--- Transaction History for Account: " << accountNumber << " ---\n";
    if (transactionHistory.empty()) {
        cout << "No transactions recorded.\n";
    } else {
        for (const auto& t : transactionHistory) {
            cout << "[" << t.timestamp << "] " << t.type << ": $" << t.amount << "\n";
        }
    }
    cout << "Current Balance: $" << balance << "\n----------------------------------------\n";
}