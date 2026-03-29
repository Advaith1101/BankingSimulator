#ifndef BANK_H
#define BANK_H

#include "BankCounter.h"
#define MAX_COUNTERS 10

class Bank {
private:
    BankCounter* counters[MAX_COUNTERS];
    int numCounters;

public:
    Bank();
    void addCounter(int id, string type);
    void addCustomer(string name, string serviceType, string priority);
    void serveCustomer(int counterId);
    void displayStatus() const;
};

#endif
