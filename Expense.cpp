#include "Expense.h"

Expense::Expense(int i, double a, string c, string d)
    : Entry(i, a, c, d) {
}

void Expense::display() const {
    cout << "[Expense] ID:" << id
        << " Amount:" << amount
        << " Category:" << category
        << " Date:" << date << endl;
}

string Expense::serialize() const {
    return "E|" + to_string(id) + "|" + to_string(amount) + "|" + category + "|" + date;
}
