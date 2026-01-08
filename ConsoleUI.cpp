#include "ConsoleUI.h"
#include <cstdlib> // for system("CLS")

void ConsoleUI::clearScreen() const {
//#ifdef _WIN32
    system("CLS");
}

void ConsoleUI::pause() const {
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}

void ConsoleUI::run() {
    finance.loadData();
    mainMenu();
}

void ConsoleUI::mainMenu() {
    char choice;
    do {
        clearScreen();
        cout << "==== Personal Finance Tracker ====\n";
        cout << "[I] Income\n";
        cout << "[E] Expense\n";
        cout << "[B] Budget\n";
        cout << "[R] Reports\n";
        cout << "[S] Save Data\n";
        cout << "[Q] Quit\n";
        cout << "Select an option: ";
        cin >> choice;
        choice = toupper(choice);
        cin.ignore();

        switch (choice) {
        case 'I': incomeMenu(); break;
        case 'E': expenseMenu(); break;
        case 'B': budgetMenu(); break;
        case 'R': reportMenu(); break;
        case 'S': finance.saveData(); pause(); break;
        case 'Q': finance.saveData(); cout << "Exiting...\n"; break;
        default: cout << "Invalid choice!\n"; pause();
        }
    } while (choice != 'Q');
}

// ===== Income Menu =====
void ConsoleUI::incomeMenu() {
    char choice;
    do {
        clearScreen();
        cout << "==== Income Menu ====\n";
        cout << "[A] Add Income\n";
        cout << "[V] View Incomes\n";
        cout << "[U] Update Income\n";
        cout << "[D] Delete Income\n";
        cout << "[B] Back to Main Menu\n";
        cout << "Select: ";
        cin >> choice;
        choice = toupper(choice);
        cin.ignore();

        switch (choice) {
        case 'A': finance.addIncome(); pause(); break;
        case 'V': finance.viewIncomes(); pause(); break;
        case 'U': finance.updateIncome(); pause(); break;
        case 'D': finance.deleteIncome(); pause(); break;
        case 'B': break;
        default: cout << "Invalid choice!\n"; pause();
        }
    } while (choice != 'B');
}

// ===== Expense Menu =====
void ConsoleUI::expenseMenu() {
    char choice;
    do {
        clearScreen();
        cout << "==== Expense Menu ====\n";
        cout << "[A] Add Expense\n";
        cout << "[V] View Expenses\n";
        cout << "[U] Update Expense\n";
        cout << "[D] Delete Expense\n";
        cout << "[B] Back to Main Menu\n";
        cout << "Select: ";
        cin >> choice;
        choice = toupper(choice);
        cin.ignore();

        switch (choice) {
        case 'A': finance.addExpense(); pause(); break;
        case 'V': finance.viewExpenses(); pause(); break;
        case 'U': finance.updateExpense(); pause(); break;
        case 'D': finance.deleteExpense(); pause(); break;
        case 'B': break;
        default: cout << "Invalid choice!\n"; pause();
        }
    } while (choice != 'B');
}

// ===== Budget Menu =====
void ConsoleUI::budgetMenu() {
    char choice;
    do {
        clearScreen();
        cout << "==== Budget Menu ====\n";
        cout << "[A] Add Budget\n";
        cout << "[V] View Budgets\n";
        cout << "[U] Update Budget\n";
        cout << "[B] Back to Main Menu\n";
        cout << "Select: ";
        cin >> choice;
        choice = toupper(choice);
        cin.ignore();

        switch (choice) {
        case 'A': finance.budgetService.addBudget(); pause(); break;
        case 'V': finance.budgetService.viewBudgets(); pause(); break;
        case 'U': finance.budgetService.updateBudget(); pause(); break;
        case 'B': break;
        default: cout << "Invalid choice!\n"; pause();
        }
    } while (choice != 'B');
}

// ===== Reports Menu =====
void ConsoleUI::reportMenu() {
    char choice;
    do {
        clearScreen();
        cout << "==== Reports Menu ====\n";
        cout << "[S] Summary Report\n";
        cout << "[C] Report by Category\n";
        cout << "[D] Report by Date\n";
        cout << "[B] Back to Main Menu\n";
        cout << "Select: ";
        cin >> choice;
        choice = toupper(choice);
        cin.ignore();

        switch (choice) {
        case 'S': finance.summaryReport(); pause(); break;
        case 'C': {
            string cat;
            cout << "Enter Category: "; cin >> cat;
            finance.reportByCategory(cat); pause();
            break;
        }
        case 'D': {
            string start, end;
            cout << "Start Date (YYYY-MM-DD): "; cin >> start;
            cout << "End Date (YYYY-MM-DD): "; cin >> end;
            finance.reportByDate(start, end); pause();
            break;
        }
        case 'B': break;
        default: cout << "Invalid choice!\n"; pause();
        }
    } while (choice != 'B');
}
