#include <iostream>
#include <algorithm>
#include <string>
#include <cctype>   // for std::tolower

using namespace std;

int main(void)
{
    string s = "This is a string sentence";

    // Printing out the sentence before manipulating it
    cout << "This is the sentence before: " << s << endl;

    // Removing the vowels in the string
    s.erase(remove_if(s.begin(), s.end(), [](char c) {
        char lower = tolower(static_cast<unsigned char>(c));
        return lower == 'a' || lower == 'e' || lower == 'i' ||
               lower == 'o' || lower == 'u';
    }), s.end());

    // Printing out the sentence after manipulating it
    cout << "This is after: " << s << endl;

    return 0;
}
