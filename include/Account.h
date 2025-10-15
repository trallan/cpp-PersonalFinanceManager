#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <string>
#include <vector>
#include "Transaction.h"

class Account {
public:
    explicit Account(std::string name);

    void addTransaction(const Transaction& transaction);
    double getBalance() const;
    std::string getName() const;
    const std::vector<Transaction>& getTransactions() const;

private:
    std::string name_;
    std::vector<Transaction> transactions_;
};

#endif // ACCOUNT_H
