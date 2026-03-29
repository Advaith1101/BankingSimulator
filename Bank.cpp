#include "Bank.h"
#include <iostream>
using namespace std;

Bank::Bank() : numCounters(0) {}

void Bank::addCounter(int id, string type) {
    if (numCounters >= MAX_COUNTERS) {
        cout << "Maximum counters reached.\n";
        return;
    }
    counters[numCounters++] = new BankCounter(id, type);
    cout << "Counter added.\n";
}

void Bank::addCustomer(string name, string serviceType, string priority) {
    for (int i = 0; i < numCounters; ++i) {
        if (counters[i]->getType() == serviceType) {
            Customer* c = new Customer(name, serviceType, priority);
            if (counters[i]->enqueue(c)) {
                cout << "Customer added to Counter " << counters[i]->getId() << "\n";
                return;
            }
        }
    }
    cout << "No available counter for the service type.\n";
}

void Bank::serveCustomer(int counterId) {
    for (int i = 0; i < numCounters; ++i) {
        if (counters[i]->getId() == counterId) {
            Customer* c = counters[i]->dequeue();
            if (c) {
                cout << "Serving: " << c->getName() << " at Counter " << counterId << "\n";
                delete c;
            } else {
                cout << "No customers in queue.\n";
            }
            return;
        }
    }
    cout << "Counter not found.\n";
}

void Bank::displayStatus() const {
    for (int i = 0; i < numCounters; ++i) {
        counters[i]->displayQueue();
    }
}
