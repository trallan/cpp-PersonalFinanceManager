#include "Transaction.h"

Transaction::Transaction(std::string description, double amount, Type type)
    : description_(std::move(description)), amount_(amount), type_(type), timestamp_(std::chrono::system_clock::now()) {}

std::string Transaction::getDescription() const { return description_; }
double Transaction::getAmount() const { return amount_; }
Transaction::Type Transaction::getType() const { return type_; }
