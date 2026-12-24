#include <iostream>

using namespace std;

template <typename T>
T Bigger(const T& first, const T& second){
         // This is a function that return the bigger entity between two compared entities
        if (first > second)
           return first;
        else 
           return second;
}



