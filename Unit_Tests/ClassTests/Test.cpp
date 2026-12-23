#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "Math_utils.cpp"

// Tesing the factorial function
TEST_CASE("Returns the factorial of a number"){
      // Testing if it return the factorial of positive numbers
      SUBCASE("Returns the factorial of a positive number"){
           // Arange, Act and Assert in one line
           CHECK(Factorial(2)==2);
      }
      // Factorial of negetive numbers
      SUBCASE("Factorial of a negetive number raises an execption"){
            //Arrange, Act and Assert in one line
            CHECK_THROWS_AS(Factorial(-2), std::invalid_argument);
      }
}


// Testing the Bank account class
TEST_CASE("Testing the Bank account constructor"){
        // Does the constructor initialise to the parsed value
        SUBCASE("Constructor must initialise to the parsed value"){
              // Arrange 
              BankAccount Account(100);
              // Act and Assert in one line
              CHECK(Account.getBalance() == 100);
       }
       
       // Constructor does not initialise to a negetive number
       SUBCASE("Negetive initial value throws an exeption"){
              // Arrange, Act and Assert in one line
              CHECK_THROWS_AS(BankAccount Account(-10), std::invalid_argument);
              
       }

}

// Tesing the deposit method of the BankAccount Class
TEST_CASE("Testing if the BankAccount's deposit method changes the accounts balance"){
      // Depositing a posotive amount
      SUBCASE("Depositing a positive amount decreases the balance"){
             // Arrange : puting initial amount for account
             BankAccount Account(100);
             //Act : deposit and amount
             Account.deposit(50);
             // Assert: check if balance increased
             CHECK(Account.getBalance() == 150 );
      }
     
      // Depositing a negetive amount
     SUBCASE("Depositing a negetive amount raises an exception"){
             //Arrange : puting an initial amount in the account
             BankAccount Account(50);
             // Act: depositing a negetive amout and Asserting
             CHECK_THROWS_AS(Account.deposit(-20), std::invalid_argument);
     }
}


// Tesing the withdrawal method
TEST_CASE("Testing if the withdrawl method changest the bank account balance"){
     // Positive amount withdrawal
     SUBCASE("Apositive amount decreases the balance"){
             // Arrange : puting initial amount to the account
             BankAccount Account(20);
             // Act
             Account.withdraw(10);
             // Assert
             CHECK(Account.getBalance()==10);
     }
  
     // No withdrawal occurs if amount invalid
     SUBCASE("An exception is raised when amount is not eligable for withdrawal"){
            // Arrange
            BankAccount Account(20);
            // Act and Assert 
            CHECK_THROWS_AS(Account.withdraw(30), std::invalid_argument);
            CHECK_THROWS_AS(Account.withdraw(0), std::invalid_argument);
            CHECK_THROWS_AS(Account.withdraw(-50), std::invalid_argument);
     }


}
























