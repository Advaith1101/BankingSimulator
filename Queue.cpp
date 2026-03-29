#include "Queue.h"
#include <iostream>

Queue::Queue() : front(-1), rear(-1) {}

bool Queue::isEmpty() const {
    return front == -1;
}

bool Queue::isFull() const {
    return rear == MAX - 1;
}

void Queue::enqueue(Customer c) {
    if (isFull()) {
        cout << "Queue is full\n";
        return;
    }
    if (isEmpty())
    arr[++rear] = c;
}

Customer Queue::dequeue() {
    if (isEmpty()) {
        cout << "Queue is empty\n";
        return Customer();
    }
    Customer temp = arr[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
    return temp;
}

Customer Queue::peek() const {
    if (!isEmpty())
        return arr[front];
    return Customer();
}

int Queue::size() const {
    if (isEmpty()) return 0;
    return rear - front + 1;
}
