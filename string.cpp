#include<bits/stdc++.h>   // Includes all standard C++ libraries (iostream, string, vector, etc.)

using namespace std;      // Allows using standard library names without "std::" prefix

int main() {
    string s = "Hello";   // Declare a string 's' and initialize it with "Hello"
    int length = s.size(); // Get the length of the string using .size() function (length = 5)

    cout << s[length - 1]; // Print the last character of the string.
                           // Since indexing starts from 0, s[4] = 'o'

    return 0;              // Exit program successfully
}
