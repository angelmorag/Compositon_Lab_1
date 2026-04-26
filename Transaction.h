//
// Created by angel on 4/26/2026.
//

#ifndef COMPOSITON_LAB_1_TRANSACTION_H
#define COMPOSITON_LAB_1_TRANSACTION_H
#include <string>

struct Transaction {
    std::string type;
    double amount;
    std::string timestamp;

    Transaction(std::string t, double a, std::string time)
        : type(t), amount(a), timestamp(time) {}
};
#endif //COMPOSITON_LAB_1_TRANSACTION_H