#include "FinanceService.h"
#include <algorithm>
#include <iomanip>

void FinanceService::addIncome() {
    double amount;
    string source, date;
    cout << "Enter Income Amount: "; cin >> amount;
    cout << "Enter Source: "; cin >> source;
    cout << "Enter Date (YYYY-MM-DD): "; cin >> date;
    incomes.emplace_back(nextId++, amount, source, date);
    cout << "✔ Income added.\n";
}

void FinanceService::viewIncomes() const {
    if (incomes.empty()) { cout << "No incomes yet.\n"; return; }
    cout << "==== Incomes ====\n";
    for (auto& i : incomes) i.display();
}

void FinanceService::updateIncome() {
    int id; cout << "Enter Income ID to update: "; cin >> id;
    for (auto& i : incomes) {
        if (i.getId() == id) {
            double amt; string src, date;
            cout << "New Amount: "; cin >> amt;
            cout << "New Source: "; cin >> src;
            cout << "New Date: "; cin >> date;
            i.setAmount(amt); i.setSource(src); i.setDate(date);
            cout << "✔ Income updated.\n"; return;
        }
    }
    cout << "⚠ Income ID not found.\n";
}

void FinanceService::deleteIncome() {
    int id; cout << "Enter Income ID to delete: "; cin >> id;
    auto it = remove_if(incomes.begin(), incomes.end(), [id](Income& i) { return i.getId() == id; });
    if (it != incomes.end()) { incomes.erase(it, incomes.end()); cout << "✔ Income deleted.\n"; }
    else cout << "⚠ Income ID not found.\n";
}

void FinanceService::addExpense() {
    double amount;
    string category, date;
    cout << "Enter Expense Amount: "; cin >> amount;
    cout << "Enter Category: "; cin >> category;
    cout << "Enter Date (YYYY-MM-DD): "; cin >> date;

    if (!budgetService.canSpend(category, amount)) { cout << "✖ Expense cancelled.\n"; return; }

    expenses.emplace_back(nextId++, amount, category, date);
    budgetService.spend(category, amount);
    cout << "✔ Expense added.\n";
}

void FinanceService::viewExpenses() const {
    if (expenses.empty()) { cout << "No expenses yet.\n"; return; }
    cout << "==== Expenses ====\n";
    for (auto& e : expenses) e.display();
}

void FinanceService::updateExpense() {
    int id; cout << "Enter Expense ID to update: "; cin >> id;
    for (auto& e : expenses) {
        if (e.getId() == id) {
            double amt; string cat, date;
            cout << "New Amount: "; cin >> amt;
            cout << "New Category: "; cin >> cat;
            cout << "New Date: "; cin >> date;

            // Update Budget
            budgetService.spend(e.getCategory(), -e.getAmount()); // remove old
            if (!budgetService.canSpend(cat, amt)) { cout << "✖ Update cancelled.\n"; return; }

            e.setAmount(amt); e.setCategory(cat); e.setDate(date);
            budgetService.spend(cat, amt); // add new
            cout << "✔ Expense updated.\n"; return;
        }
    }
    cout << "⚠ Expense ID not found.\n";
}

void FinanceService::deleteExpense() {
    int id; cout << "Enter Expense ID to delete: "; cin >> id;
    auto it = remove_if(expenses.begin(), expenses.end(), [this, id](Expense& e) {
        if (e.getId() == id) {
            budgetService.spend(e.getCategory(), -e.getAmount()); // remove from budget
            return true;
        }
        return false;
        });
    if (it != expenses.end()) { expenses.erase(it, expenses.end()); cout << "✔ Expense deleted.\n"; }
    else cout << "⚠ Expense ID not found.\n";
}

// Reports
void FinanceService::summaryReport() const {
    double totalIncome = 0, totalExpense = 0;
    for (auto& i : incomes) totalIncome += i.getAmount();
    for (auto& e : expenses) totalExpense += e.getAmount();
    cout << fixed << setprecision(2);
    cout << "==== Summary Report ====\n";
    cout << "Total Income: " << totalIncome << "\n";
    cout << "Total Expense: " << totalExpense << "\n";
    cout << "Net Balance: " << totalIncome - totalExpense << "\n";
}

void FinanceService::reportByCategory(const string& cat) const {
    cout << "==== Report for Category: " << cat << " ====\n";
    for (auto& e : expenses) if (e.getCategory() == cat) e.display();
}

void FinanceService::reportByDate(const string& start, const string& end) const {
    cout << "==== Report from " << start << " to " << end << " ====\n";
    for (auto& e : expenses)
        if (e.getDate() >= start && e.getDate() <= end) e.display();
}

// Persistence
void FinanceService::saveData() {
    FileManager::save(incomes, expenses, budgets);
    cout << "✔ Data saved.\n";
}

void FinanceService::loadData() {
    FileManager::load(incomes, expenses, budgets, nextId);
}
