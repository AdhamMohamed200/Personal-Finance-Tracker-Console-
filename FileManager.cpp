#include "FileManager.h"
#include <fstream>
#include <sstream>
#include <iostream>

void FileManager::save(const vector<Income>& incomes,
    const vector<Expense>& expenses,
    const vector<Budget>& budgets) {
    ofstream file("finance_data.txt");
    if (!file) {
        cerr << "Error: Unable to open file for saving.\n";
        return;
    }

    // Save Incomes
    for (auto& i : incomes) file << i.serialize() << "\n";

    // Save Expenses
    for (auto& e : expenses) file << e.serialize() << "\n";

    // Save Budgets
    for (auto& b : budgets)
        file << "B|" << b.getCategory() << "|" << b.getLimit() << "|" << b.getSpent() << "\n";

    file.close();
}

void FileManager::load(vector<Income>& incomes,
    vector<Expense>& expenses,
    vector<Budget>& budgets,
    int& nextId) {
    ifstream file("finance_data.txt");
    if (!file) return; 

    incomes.clear();
    expenses.clear();
    budgets.clear();
    nextId = 1;

    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string type;
        getline(ss, type, '|');

        if (type == "I") {
            string idStr, amtStr, source, date;
            getline(ss, idStr, '|');
            getline(ss, amtStr, '|');
            getline(ss, source, '|');
            getline(ss, date, '|');
            int id = stoi(idStr);
            double amt = stod(amtStr);
            incomes.emplace_back(id, amt, source, date);
            if (id >= nextId) nextId = id + 1;
        }
        else if (type == "E") {
            string idStr, amtStr, cat, date;
            getline(ss, idStr, '|');
            getline(ss, amtStr, '|');
            getline(ss, cat, '|');
            getline(ss, date, '|');
            int id = stoi(idStr);
            double amt = stod(amtStr);
            expenses.emplace_back(id, amt, cat, date);
            if (id >= nextId) nextId = id + 1;
        }
        else if (type == "B") {
            string cat, limitStr, spentStr;
            getline(ss, cat, '|');
            getline(ss, limitStr, '|');
            getline(ss, spentStr, '|');
            double limit = stod(limitStr);
            double spent = stod(spentStr);
            Budget b(cat, limit);
            b.add(spent); // set spent amount
            budgets.push_back(b);
        }
    }

    file.close();
}
