#ifndef QUEUE_H
#define QUEUE_H

#include "Customer.h"

const int MAX = 100;

class Queue {
private:
    Customer arr[MAX];
    int front, rear;

public:
    Queue();
    bool isEmpty() const;
    bool isFull() const;
    void enqueue(Customer c);
    Customer dequeue();
    Customer peek() const;
    int size() const;
};

#endif
