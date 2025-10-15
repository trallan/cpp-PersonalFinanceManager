#ifndef BUDGET_H
#define BUDGET_H

#include <string>
#include <unordered_map>

class Budget {
public:
    void setLimit(const std::string& category, double limit);
    double getLimit(const std::string& category) const;
    bool isOverBudget(const std::string& category, double amountSpent) const;

private:
    std::unordered_map<std::string, double> limits_;
};

#endif // BUDGET_H
