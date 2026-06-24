#ifndef DEBIT_CARD_H
#define DEBIT_CARD_H

#include <iostream>
#include <string>
#include "Payment Method.h"
using namespace std;

class Debit_Card: public Payment_Method
{
    private:
        string PIN;
    public:
        Debit_Card(string accountNum, string currency, string PIN):
          Payment_Method(accountNum,currency),PIN(PIN){}
        double calculate_transaction_fee(const double& amount) override{
           return amount * 0.01;
        }
        void pay(double amount) override{
            double fee = calculate_transaction_fee(amount);
            double totalamount = amount + fee;
            cout << "Processing payment using Debit Card " << endl;
            add_transaction("Debit Card Payment: " + to_string(totalamount) + " " + currency);

        }
        bool validate_payment_details()override{
          return true;
    }
};

#endif
