#include "Budget.h"

void Budget::setLimit(const std::string& category, double limit) {
    limits_[category] = limit;
}

double Budget::getLimit(const std::string& category) const {
    auto it = limits_.find(category);
    if (it != limits_.end()) {
        return it->second;
    }
    return 0.0;
}

bool Budget::isOverBudget(const std::string& category, double amountSpent) const {
    auto it = limits_.find(category);
    if (it == limits_.end()) return false;
    return amountSpent > it->second;
}
