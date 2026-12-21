#include<iostream>
using namespace std;

void Reverse(char name[]) {
    int length = 0;

    while(name[length] != '\0') {
        length++;
    }
    /* for calculating directlu the length of the string we can use 
    "strlen()" function from <cstring>header file
    */
      int start = 0, end = length - 1;

    while(start < end) {
        swap(name[start], name[end]);
        start++;
        end--;
    }
}

int main() {
    char name[20];
    cin >> name;

    Reverse(name);
    cout << name;
}
