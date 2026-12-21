//  How to intailize the string in c++?
/*
Syntax
The string container is defined as std::string class inside the <string> header file.
string str;

where,
string: Class provided by STL to handle sequences of characters.
str: Name assigned to the string object.
*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    
    // Creating a string
    string str = "Hello Geeks";

    // Traversing using index
    cout << "Using index: ";
    for (int i = 0; i < str.size(); i++) {
        cout << str[i] ;
    }
    cout << endl;

    // Traversing using range-based for loop
    cout << "Using range-based for loop: ";
    for (char ch : str) {
        cout << ch ;
    }
    cout << endl;

    // Traversing using iterator
    cout << "Using iterator: ";
    for (auto it = str.begin(); it != str.end(); it++) {
        cout << *it ;
    }
    cout << endl;

    return 0;
}