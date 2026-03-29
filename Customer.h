#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
using namespace std;

class Customer {
private:
    string name;
    string serviceType;
    string priority;

public:
    Customer();
    Customer(string n, string s, string p);
    string getName() const;
    string getServiceType() const;
    string getPriority() const;
};

#endif
