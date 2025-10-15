#include "Account.h"

Account::Account(std::string name) : name_(std::move(name)) {}

void Account::addTransaction(const Transaction& transaction) {
    transactions_.push_back(transaction);
}

double Account::getBalance() const {
    double balance = 0;
    for (const auto& t : transactions_) {
        balance += (t.getType() == Transaction::Type::Income) ? t.getAmount() : -t.getAmount();
    }
    return balance;
}

std::string Account::getName() const { return name_; }
const std::vector<Transaction>& Account::getTransactions() const { return transactions_; }
