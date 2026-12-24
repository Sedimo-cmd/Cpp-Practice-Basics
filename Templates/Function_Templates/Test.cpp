#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "Bigger.cpp"


// Testing the Bigger function
TEST_CASE("Does the Bigger function return the biggest"){

         SUBCASE("Returns the bigger floating number"){
              // Arrange
              auto first = 3.65, second = 9.54;
              // Act and Assert
              CHECK(Bigger(first,second)== 9.54);
          }

          SUBCASE("Returns the bigger integer number"){
              // Arrange
              auto first = 3, second = 9;
              // Act and Assert
              CHECK(Bigger(first,second)== 9);
          }

/*
          SUBCASE("Returns the bigger Letter"){
              // Arrange
              auto first = "A", second = "a";
              // Act and Assert
              CHECK(Bigger(first,second)== "A");
          }
*/

}
