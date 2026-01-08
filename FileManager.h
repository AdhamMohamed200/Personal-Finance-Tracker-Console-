#pragma once
#include "Income.h"
#include "Expense.h"
#include "Budget.h"
#include <vector>
#include <string>
using namespace std;

class FileManager {
public:
    static void save(const vector<Income>& incomes,
        const vector<Expense>& expenses,
        const vector<Budget>& budgets);

    static void load(vector<Income>& incomes,
        vector<Expense>& expenses,
        vector<Budget>& budgets,
        int& nextId);
};
