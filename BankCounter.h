#ifndef BANKCOUNTER_H
#define BANKCOUNTER_H

#include "Customer.h"
#include <string>
using namespace std;

#define MAX_QUEUE 100

class BankCounter {
private:
    int id;
    string type;
    Customer* priorityQueue[MAX_QUEUE];
    Customer* normalQueue[MAX_QUEUE];
    int frontP, rearP, frontN, rearN;

public:
    BankCounter(int i, string t);
    int getId() const;
    string getType() const;
    bool isFull(bool isPriority) const;
    bool isEmpty(bool isPriority) const;
    bool enqueue(Customer* c);
    Customer* dequeue();
    void displayQueue() const;
};

#endif
