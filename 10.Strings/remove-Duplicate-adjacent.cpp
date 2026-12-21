//  remove all the duplicate adjacent characters in string 
// string "abbac"
// 
#include <iostream>
#include <string>
using namespace std;

string removeDuplicate(string s) {
    string s1;

    for(int i = 0; i < s.length(); i++) {
        if(!s1.empty() && s1.back() == s[i]) {
            s1.pop_back();
        }
        else {
            s1.push_back(s[i]);
        }
    }

    return s1;
}

int main() {
    string s = "abbaca";

    cout << removeDuplicate(s);
}