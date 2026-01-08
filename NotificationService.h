#pragma once
#include "Budget.h"
#include <iostream>
using namespace std;

class NotificationService {
public:
    // ????? ?? ???? ????????? ?? ????
    static void warnNear(const Budget& b) {
        if (b.nearLimit() && b.getSpent() <= b.getLimit()) {
            cout << "? Warning: Budget for " << b.getCategory()
                << " is near its limit!" << endl;
        }
    }

    // ???? ?? ????? ???? ???? ????? ?? ????????
    static bool confirmExceed(const Budget& b, double amount) {
        if (b.exceeded(amount)) {
            char choice;
            cout << "? Budget for " << b.getCategory()
                << " will be exceeded! Confirm? (Y/N): ";
            cin >> choice;
            return toupper(choice) == 'Y';
        }
        return true;
    }
};
