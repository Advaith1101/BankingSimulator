#include "BankCounter.h"
#include <iostream>

using namespace std;

BankCounter::BankCounter(int i, string t)
    : id(i), type(t), frontP(0), rearP(0), frontN(0), rearN(0) {}

int BankCounter::getId() const {
    return id;
}

string BankCounter::getType() const {
    return type;
}

bool BankCounter::isFull(bool isPriority) const {
    return (isPriority ? rearP : rearN) == MAX_QUEUE;
}

bool BankCounter::isEmpty(bool isPriority) const {
    return (isPriority ? rearP : rearN) == (isPriority ? frontP : frontN);
}

bool BankCounter::enqueue(Customer* c) {
    if (c->getPriority() == "Priority") {
        if (isFull(true)) return false;
        priorityQueue[rearP++] = c;
    } else {
        if (isFull(false)) return false;
        normalQueue[rearN++] = c;
    }
    return true;
}

Customer* BankCounter::dequeue() {
    if (!isEmpty(true)) return priorityQueue[frontP++];
    if (!isEmpty(false)) return normalQueue[frontN++];
    return nullptr;
}

void BankCounter::displayQueue() const {
    cout << "Counter " << id << " (" << type << ") Queue Status:\n";
    cout << "  Priority Queue:\n";
    for (int i = frontP; i <rearP; ++i) {
        cout << "    " << priorityQueue[i]->getName() << "\n";
    }
    cout << "  Normal Queue:\n";
    for (int i = frontN; i <rearN; ++i) {
        cout << "    " << normalQueue[i]->getName() << "\n";
    }
}
