#ifndef ENTRYDATA_H
#define ENTRYDATA_H
#include "Validation.h"


class EntryData
{
 public:
	static string getAccountNum() {

		string accountNum;
		cout << "Please Enter Account Number\n";
		cin >> accountNum;
		while (!Validation::isvalidateaccountNum(accountNum)) {
			cout << "the card Number Must Be 5 Digit ------Please Try Again\n";
			cin >> accountNum;
		}
		return accountNum;

	}
	//=====================================
	static string getCreditCvv() {
		string cvv;
		cout << "Enter CVV: ";
		cin >> cvv;
		while (!Validation::isvalidateCVV(cvv)) {
			cout << "The card Cvv Must Be 3 Digits ....... Please Try Again\n";
			cin >> cvv;
		}
		return cvv;
	}
	//====================================
	static string getCreditPin() {
		string pin;
		cout << "Enter PIN: ";
		cin >> pin;
		while (!Validation::isvalidatePIN(pin)) {
			cout << "The card PIN Must Be 4 Digits ....... Please Try Again\n";
			cin >> pin;
		}
		return pin;
	}
	//=====================================

	static double getAmount() {
		double amount;
		cout << "Enter amount: ";
		cin >> amount;
		while (!Validation::isvalidateamount(amount)) {
			cout << "Invalid amount. Please enter a positive amount: ";
			cin >> amount;
		}
		return amount;
	}
	//=====================================
	static string getCurrency() {
		string curr;
		cout << "Enter currency (do, ep, eu, sr): ";
		cin >> curr;
		while (!Validation::isvalidatecurrency(curr)) {
			cout << "Invalid currency. Please enter one of the following: do, ep, eu, sr: ";
			cin >> curr;
		}
		return curr;
	}
};

#endif
