#include "Math_utils.h"
#include <stdexcept>


int Factorial(int number){
    // A negetive number returns undefined
    if (number<0){
        throw std::invalid_argument("Can not get a factorial of a negetive number");
    }
    return number <= 1 ? 1 : Factorial(number-1)*number;
}

//Constructor initialised with constructor initialiser list
BankAccount::BankAccount(double init_amount): balance_(init_amount){
      // Throw an expection if initial value is negetive
      if (init_amount<=0) {throw std::invalid_argument("Can not open Account with such an amount...");}
}


// method to deposit money
void BankAccount::deposit(double amount){
     // Checking if the money is not negetive
     if (amount < 0){
        throw std::invalid_argument("Can not Deposit negetive amount");
     }
     balance_ += amount;
}

// Method to withdraw money
bool BankAccount::withdraw (double amount){
     // Checking if the amount is not negetive
    if(amount <= 0 || amount > balance_ ){
      throw std::invalid_argument("Can not withdraw such an amount");
      return false;
    }
   balance_ -= amount;
   return true;
}


// Method to get the Bank Balance
double BankAccount::getBalance() const {
      return balance_;
}

