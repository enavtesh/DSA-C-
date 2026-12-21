//  findout the number of non repeating char in string
#include<iostream>
#include<string>
using namespace std;

void nonRepeating(string s) {
    string s1 = "";
    int count = 0;

    for(int i = 0; i < s.length(); i++) {
        
        if(i == s.length()-1 || s[i] != s[i+1]) {
            s1.push_back(s[i]);
            count++;
        }
    }

    cout << "no of non repeating char: " << count << endl;
    cout << "char: " << s1 << endl;
}

int main() {
    string s = "aaabbbcccddd";
    nonRepeating(s);
}