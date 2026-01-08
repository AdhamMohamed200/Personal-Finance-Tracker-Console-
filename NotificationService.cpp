#include "NotificationService.h"
//
//bool NotificationService::confirmExceed(const Budget& b, double amount) {
//    if (!b.exceeded(amount)) return true;
//    char choice;
//    cout << "\n⚠ Budget for [" << b.getCategory() << "] will be exceeded!\n";
//    cout << "Proceed anyway? (y/n): ";
//    cin >> choice;
//    return (choice == 'y' || choice == 'Y');
//}
//
//void NotificationService::warnNear(const Budget& b) {
//    if (b.nearLimit())
//        cout << "⚠ Warning: Budget for " << b.getCategory()
//        << " is near the limit!\n";
//}
