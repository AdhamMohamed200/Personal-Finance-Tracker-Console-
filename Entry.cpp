#include "Entry.h"

Entry::Entry(int i, double a, string c, string d)
    : id(i), amount(a), category(c), date(d) {
}

int Entry::getId() const { return id; }
double Entry::getAmount() const { return amount; }
string Entry::getCategory() const { return category; }
string Entry::getDate() const { return date; }

void Entry::setAmount(double a) { amount = a; }
void Entry::setCategory(const string& c) { category = c; }
void Entry::setDate(const string& d) { date = d; }
