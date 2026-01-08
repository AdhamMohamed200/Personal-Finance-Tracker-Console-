#include "BudgetService.h"

void BudgetService::addBudget() {
    string cat;
    double limit;
    cout << "Enter Budget Category: ";
    cin >> cat;
    cout << "Enter Budget Limit: ";
    cin >> limit;

    for (auto& b : budgets) {
        if (b.getCategory() == cat) {
            cout << "⚠ Budget for this category already exists.\n";
            return;
        }
    }
    budgets.emplace_back(cat, limit);
    cout << "✔ Budget added successfully.\n";
}

void BudgetService::viewBudgets() const {
    if (budgets.empty()) {
        cout << "No budgets set yet.\n";
        return;
    }
    cout << "==== Budgets List ====\n";
    for (auto& b : budgets) b.display();
}

bool BudgetService::canSpend(const string& category, double amount) {
    for (auto& b : budgets) {
        if (b.getCategory() == category) {
            NotificationService::warnNear(b);
            return NotificationService::confirmExceed(b, amount);
        }
    }
    return true; // لو ما فيش Budget محدد للـ Category يبقى مسموح
}

void BudgetService::spend(const string& category, double amount) {
    for (auto& b : budgets) {
        if (b.getCategory() == category) {
            b.add(amount);
            return;
        }
    }
}

void BudgetService::checkNearLimits() const {
    for (auto& b : budgets) NotificationService::warnNear(b);
}

void BudgetService::updateBudget() {
    string cat;
    cout << "Enter Budget Category to update: ";
    cin >> cat;

    for (auto& b : budgets) {
        if (b.getCategory() == cat) {
            double newLimit;
            cout << "Enter new limit: ";
            cin >> newLimit;
            b.setLimit(newLimit);
            cout << "✔ Budget updated successfully.\n";
            return;
        }
    }
    cout << "⚠ Budget not found.\n";
}
