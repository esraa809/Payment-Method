#ifndef SCREEN_H
#define SCREEN_H

#include "Credit_Card.h"
#include"Debit_Card.h"
#include "EntryData.h"


class Screen
{
  private:
      	static void displayMenue() {
        cout<<"                          ******************************"<<endl;
		cout<<"                          Welcome to the Payment System" << endl;
		cout<<"                          ******************************"<<endl;
		cout << "1. Pay with Credit Card" << endl;
		cout << "2. Pay with Debit Card" << endl;
		cout << "3. Exit" << endl;
	}
  public:
       	static void runApp() {
		string accountNum = EntryData::getAccountNum();
		system("cls");
		string currency = EntryData::getCurrency();
		system("cls");
		bool flag = true;
		while (flag) {
			system("cls");
			displayMenue();
			cout << "Enter your Choise : ";
			int choise;
			cin >> choise;
			switch (choise) {

			case 1: {
				string cvv = EntryData::getCreditCvv();
				Credit_Card cc(accountNum, currency, cvv);
				while (true) {

					system("cls");
					double amount = EntryData::getAmount();
					cc.pay(amount);

					char answer;
					cout<<"-------------------------------------------"<<endl;
					cout << "Do you Want Print The History Of Transaction? (y/n) ";
					cin >> answer;
					if (tolower(answer) == 'y') {
						cc.print_Transaction_History();
					}
                   cout<<"-------------------------------------------"<<endl;

					cout << "Do you want To Make Acredit Payment? (y/n) ";
					cin >> answer;
					if (tolower(answer) != 'y') {
						cout << "Thank you for using the Credit Payment System . Goodbye!" << endl;
						/*flag = false;*/
						system("pause");
						break;
					}
                   cout<<"-------------------------------------------"<<endl;

				}
				break;
			}
			case 2:
			{
				string pin = EntryData::getCreditPin();
				Debit_Card dc(accountNum, currency, pin);
				while (true) {
					system("cls");
					double amount = EntryData::getAmount();
					dc.pay(amount);

					char answer;
                   cout<<"-------------------------------------------"<<endl;

					cout << "Do You want Print the History of Transactions? (y/n): ";
					cin >> answer;
					if (tolower(answer) == 'y') {
						dc.print_Transaction_History();
					}
                    cout<<"-------------------------------------------"<<endl;

					cout << "Do You want to make a payment? (y/n): ";
					cin >> answer;
					if (tolower(answer) != 'y') {
						cout << "Thank you for using the Payment System . Goodbye!" << endl;
						/*flag = false;*/
						system("pause");
						break;
					}
                    cout<<"-------------------------------------------"<<endl;


				}

				break;
			}
			case 3:
				cout << "Thank you for using the Payment System. Goodbye!" << endl;
				flag = false;
				system("Pause");
				break;
			default:
				cout << "Invalid choice. Please try again." << endl;

			}

		}



	}

};

#endif
