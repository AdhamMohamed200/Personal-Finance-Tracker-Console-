#pragma once
#include <string>
#include <iostream>
using namespace std;

class Budget {
    string category;
    double limit;
    double spent;

public:
    Budget(string c, double l);
    string getCategory() const;
    double getLimit() const;
    double getSpent() const;
    void add(double amt);
    bool nearLimit() const;
    bool exceeded(double newAmt) const;
    void display() const;
    void setLimit(double l);
};
