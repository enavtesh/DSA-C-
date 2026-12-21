
// ====================reverse a string using recursion =============
// #include <iostream>
// #include <string>
// using namespace std;

// void reverse(int i, int j, string &s, int length) {
//     cout<<"call recieved "<<s<<endl;
//     if (i >= j)
//         return;

//     swap(s[i], s[j]);

//     i++;
//     j--;

//     reverse(i, j, s, length);
// }

// int main() {
//     string s = "abcd";
//     int length = s.length();

//     int i = 0, j = length - 1;

//     reverse(i, j, s, length);

//     cout << "After reversing: " << s;
// }

// ===============palindrome related question ================

// # include<iostream>
// using namespace std ;
// bool palindrome(string &s , int i , int j , int length ){
//     string original = s;
//     if(i>j){
//         return;
//     }
//     if(s[i]!=s[j]){
//         return false;
//     }
//    else{
//         return palindrome(s ,i+1 , j-1 , length);
//    }
    
// }
// int main(){
//     string s;
//     cin>>s;
//     length = s.length();
//     int i=0 , j = s.length()-1;

//     bool ispalindrome = palindrome(s , i , j , length);

//     if(ispalindrome){
//         cout<<"it is palindrome";
//     }
//     else{
//         cout<<"it is not a palindrome"<<endl;
//     }




// ================