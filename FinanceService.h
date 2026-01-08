#pragma once
#include "Income.h"
#include "Expense.h"
#include "Budget.h"
#include "BudgetService.h"
#include "FileManager.h"
#include <vector>
#include <iostream>
using namespace std;

class FinanceService {
public:
    vector<Income> incomes;
    vector<Expense> expenses;
    vector<Budget> budgets;

    int nextId = 1;

    BudgetService budgetService;

    FinanceService() : budgetService(budgets) {}

    // Income CRUD
    void addIncome();
    void viewIncomes() const;
    void updateIncome();
    void deleteIncome();

    // Expense CRUD
    void addExpense();
    void viewExpenses() const;
    void updateExpense();
    void deleteExpense();

    // Reports
    void summaryReport() const;
    void reportByCategory(const string& cat) const;
    void reportByDate(const string& start, const string& end) const;

    // Persistence
    void saveData();
    void loadData();
};
