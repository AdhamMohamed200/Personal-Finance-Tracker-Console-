#pragma once
#include <string>
using namespace std;

// Base class for Income and Expense
class Entry {
protected:
    int id;
    double amount;
    string category;
    string date;

public:
    Entry(int i, double a, string c, string d);
    virtual ~Entry() {}
    int getId() const;
    double getAmount() const;
    string getCategory() const;
    string getDate() const;
    void setAmount(double a);
    void setCategory(const string& c);
    void setDate(const string& d);

    virtual void display() const = 0;
    virtual string serialize() const = 0;

};
