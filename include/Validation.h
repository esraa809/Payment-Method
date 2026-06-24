#ifndef VALIDATION_H
#define VALIDATION_H
#include <string>
using namespace std;
#include <iostream>

class Validation
{
    public:
        static bool isvalidateaccountNum(const string& accountNum){
            if(accountNum.size() != 5){
                return false;
            }
            else{
                for(int  i=0;i< accountNum.size();i++){
                    if(!isdigit(accountNum[i])){
                        return false;
                    }
                }
            }
            return true;

        }
        //===============================================================
        static bool isvalidateCVV(const string& CVV){
            if(CVV.size() != 3){
                return false;
            }
            else{
                for(int  i=0;i< CVV.size();i++){
                    if(!isdigit(CVV[i])){
                        return false;
                    }
                }
            }
            return true;

       }
       //====================================================================
       static bool isvalidatePIN(const string& PIN){
            if(PIN.size() != 4){
                return false;
            }
            else{
                for(int  i=0;i< PIN.size();i++){
                    if(!isdigit(PIN[i])){
                        return false;
                    }
                }
            }
            return true;

       }
       //===================================================================
       static bool isvalidateamount(const int& amount){
            if(amount < 0){
                return false;
            }

            return true;

       }
       //===============================================================
       static bool isvalidatecurrency(const string& currency){
            if(currency == "ep" || currency == "eu" || currency == "rs" || currency == "do") {
                return true;
            }

            return false;

       }
};

#endif
