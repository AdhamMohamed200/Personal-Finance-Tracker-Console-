#pragma once
#include "Entry.h"
#include <iostream>
using namespace std;

class Expense : public Entry {
public:
    Expense(int i, double a, string c, string d);
    void display() const override;
    string serialize() const override;
};
