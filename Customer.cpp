#include "Customer.h"


Customer::Customer(string n, string s, string p)
    : name(n), serviceType(s), priority(p) {}

string Customer::getName() const {
    return name;
}

string Customer::getServiceType() const {
    return serviceType;
}

string Customer::getPriority() const {
    return priority;
}
Customer::Customer(){
    name=' ';
    serviceType=' ';
    priority=' ';
}
