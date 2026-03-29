#include "Bank.h"
#include <iostream>
using namespace std;

int main() {
    Bank bank;
    int choice;

    do {
        cout << "\n--- Banking Simulator Menu ---\n";
        cout << "1. Add Counter\n";
        cout << "2. Add Customer\n";
        cout << "3. Serve Customer\n";
        cout << "4. Display Status\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string type;
            cout << "Enter Counter ID and Type (Cash/Loan/General): ";
            cin >> id >> type;
            bank.addCounter(id, type);
        } else if (choice == 2) {
            string name, serviceType, priority;
            cout << "Enter Name, Service Type (Cash/Loan/General), and Priority (Priority/Normal): ";
            cin >> name >> serviceType >> priority;
            bank.addCustomer(name, serviceType, priority);
        } else if (choice == 3) {
            int id;
            cout << "Enter Counter ID to serve: ";
            cin >> id;
            bank.serveCustomer(id);
        } else if (choice == 4) {
            bank.displayStatus();
        }

    } while (choice != 5);

    cout << "Exiting Banking Simulator.\n";
    return 0;
}
