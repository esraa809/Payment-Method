#ifndef PAYMENT_METHOD_H
#define PAYMENT_METHOD_H

#include <iostream>
#include <string>
using namespace std;

class Payment_Method {
protected:
    string accountNum;
    string transaction_history[5];
    double transaction_limit;
    string currency;

public:
    Payment_Method(string accountNum, string currency)
        : accountNum(accountNum),
          currency(currency),
          transaction_limit(10000.0) {}

    virtual void pay(double amount) = 0;

    virtual bool validate_payment_details() = 0;

    virtual double calculate_transaction_fee(const double& amount) {
        return amount * 0.02;
    }

    void add_transaction(const string& trans) {
        for (int i = 4; i > 0; i--) {
            transaction_history[i] = transaction_history[i - 1];
        }
        transaction_history[0] = trans;
    }

    void print_Transaction_History() {
        cout << "Transaction History:\n";

        for (int i = 0; i < 5; i++) {
            if (transaction_history[i] != "") {
                cout << transaction_history[i] << endl;
            }
        }
    }
};

#endif
