#ifndef CREDIT_CARD_H
#define CREDIT_CARD_H

#pragma once
#include "Payment Method.h"
#include<string>

class Credit_Card:public Payment_Method
{
    private:
        string CVV;
    public:
        Credit_Card(string accountNum, string currency, string CVV):
          Payment_Method(accountNum,currency),CVV(CVV){}
        double calculate_transaction_fee(const double& amount) override{
           return amount * 0.03;
        }
    void pay(double amount) override {
        double fee = calculate_transaction_fee(amount);
        double totalamount = amount + fee;
       cout << "Processing payment using Credit Card " << endl;
       add_transaction("credit Card Payment: " + to_string(totalamount) + " " + currency);

    }
    bool validate_payment_details()override{
        return true;
    }
};

#endif
