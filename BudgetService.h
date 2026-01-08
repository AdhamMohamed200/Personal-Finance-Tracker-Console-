#pragma once
#include "Budget.h"
#include "NotificationService.h"
#include <vector>
#include <iostream>
using namespace std;

class BudgetService {
    vector<Budget>& budgets; // reference to main budgets vector
public:
    BudgetService(vector<Budget>& b) : budgets(b) {}

    void addBudget();
    void viewBudgets() const;
    bool canSpend(const string& category, double amount);
    void spend(const string& category, double amount);
    void checkNearLimits() const;
    void updateBudget();
};
