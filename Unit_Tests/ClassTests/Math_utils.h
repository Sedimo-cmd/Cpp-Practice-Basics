#pragma once

// Factorial function
int Factorial( int number);


//Banking Class
class BankAccount{
    private: 
          double balance_;

    public: 
         // constructor
         explicit BankAccount(double init_amount); 
         // method for depositing money into an account
         void deposit(double amount);
         // method to withdraw money
         bool withdraw(double amount);
         // method to see the bank balance
         double getBalance () const;

};


