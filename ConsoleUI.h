#pragma once
#include "FinanceService.h"
#include <iostream>
using namespace std;

class ConsoleUI {
    FinanceService finance;

    void clearScreen() const;
    void pause() const;

    void mainMenu();
    void incomeMenu();
    void expenseMenu();
    void budgetMenu();
    void reportMenu();

public:
    void run();
};
