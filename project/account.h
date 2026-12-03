#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <string>
using namespace std;

class Account {
private:
    int id;
    string name;
    double balance;

public:
    // Constructor
    Account(int id, string name, double balance);

    // Getters
    int getId();
    string getName();
    double getBalance();

    // Methods
    void deposit(double amount);
    bool withdraw(double amount);
    void display();
};

#endif
