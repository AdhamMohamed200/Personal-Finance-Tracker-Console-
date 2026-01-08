#include "Income.h"

Income::Income(int i, double a, string s, string d)
    : Entry(i, a, "Income", d), source(s) {
}

void Income::setSource(const string& s) { source = s; }
string Income::getSource() const { return source; }

void Income::display() const {
    cout << "[Income] ID:" << id
        << " Amount:" << amount
        << " Source:" << source
        << " Date:" << date << endl;
}

string Income::serialize() const {
    return "I|" + to_string(id) + "|" + to_string(amount) + "|" + source + "|" + date;
}
