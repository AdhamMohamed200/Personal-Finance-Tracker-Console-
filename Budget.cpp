#include "Budget.h"

Budget::Budget(string c, double l) : category(c), limit(l), spent(0) {}

string Budget::getCategory() const { return category; }
double Budget::getLimit() const { return limit; }
double Budget::getSpent() const { return spent; }

void Budget::add(double amt) { spent += amt; }
void Budget::setLimit(double l) { limit = l; }

bool Budget::nearLimit() const { return spent >= limit * 0.8; }
bool Budget::exceeded(double newAmt) const { return spent + newAmt > limit; }

void Budget::display() const {
    cout << "[Budget] " << category << " | " << spent << "/" << limit;
    if (spent > limit) cout << " ? EXCEEDED";
    else if (nearLimit()) cout << " ? NEAR LIMIT";
    cout << endl;
}
