#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>
#include <chrono>

class Transaction {
public:
    enum class Type { Income, Expense };

    Transaction(std::string description, double amount, Type type);

    std::string getDescription() const;
    double getAmount() const;
    Type getType() const;

private:
    std::string description_;
    double amount_;
    Type type_;
    std::chrono::system_clock::time_point timestamp_;
};

#endif // TRANSACTION_H
