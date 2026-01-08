#pragma once
#include "Entry.h"
#include <iostream>
using namespace std;

class Income : public Entry {
    string source;

public:
    Income(int i, double a, string s, string d);
    void setSource(const string& s);
    string getSource() const;
    void display() const override;
    string serialize() const override;
};
