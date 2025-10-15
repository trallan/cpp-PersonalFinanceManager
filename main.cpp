#include <iostream>
#include "Transaction.h"
#include "Account.h"
#include "Budget.h"

int main() {
    Account myAccount("Checking");

    myAccount.addTransaction(Transaction("Salary", 3000, Transaction::Type::Income));
    myAccount.addTransaction(Transaction("Groceries", 150, Transaction::Type::Expense));
    
    std::cout << "Account: " << myAccount.getName() << "\nBalance: $" << myAccount.getBalance() << std::endl;

    Budget monthlyBudget;
    monthlyBudget.setLimit("Groceries", 200);

    double groceriesSpent = 150;
    std::cout << "Over budget on Groceries? " << (monthlyBudget.isOverBudget("Groceries", groceriesSpent) ? "Yes" : "No") << std::endl;

    return 0;
}
