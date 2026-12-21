//  rversing a number means 1234 => 4321
//  digit extract  => lasdigit %10
//  revrsing the number => (reverse*10)+lastdigit
//  exculee the number => n/10


// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int rev = 0;

//     while (n != 0) {
//         int digit = n % 10;
//         rev = rev * 10 + digit;
//         n = n / 10;
//     }

//     cout << rev;
//     return 0;
// }

//  cheking the given number is palindrome or not 

// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cin>>n;
//     int duplicate = n;
//     bool ispalindrome = true;
//     if(n<0 && n!=0 ){
//         ispalindrome = false;
//     }
//     int reversenumber =0;
//     while(n!=0){
//         int lastdigit= n%10;
//         reversenumber = (reversenumber*10)+lastdigit;
//         n=n/10;
       
//     }
//    if(reversenumber = duplicate){
//     cout<<"given number is palindrome"<<reversenumber;
//    }
    
// }

//  reverse a string using a loop 

// # include<iostream>
// using namespace std ;
// int main(){
//     string n;
//     cin>>n;
//     string s;

//     for(int i=n.length()-1;i<=0 ; i++){
//         for(int j=0 ; j<n.lenght ; j++){
//             s[j] = n[i];
//         }
//     }
//     for(int i=0 ; i<s.lenght ; i++){
//         cout<<s[i];
//     }
    
// }

// ---------or---------
//  here the complexity is o(n^2) and space complexity is also high so we cant use these methd
//  we have to use two pointer approach 

// #include <iostream>
// using namespace std;

// int main() {
//     string s;
//     cin >> s;   // for single word

//     int start = 0;
//     int end = s.length() - 1;

//     while (start < end) {
//         swap(s[start], s[end]);
//         start++;
//         end--;
//     }

//     cout << s;
// }


// ==========find the first and the last digit of a number==========================

// # include<iostream>
// using namespace std ;
// int main(){
// int n;
// cin>>n;
// int lastdigit = n%10;
// int firstdigit = n;
// while(firstdigit>=10){   // 10/10 = 0 there is no first digit left so we have to take more then 10 
//    firstdigit = firstdigit/10;
// }

// cout<<lastdigit;
// cout<<firstdigit;
// }

//==================using string==============
// # include<iostream>
// using namespace std ;
// int main(){
//  string n;
// cin>>n;

// cout<<"first digit "<<n[0] <<endl;
// cout<<"lastdigit "<<n[n.length()-1];

// }

// ==========swaping the first and lastdigit of number;=========================

// #include<iostream>
// using namespace std ;
// int main(){
// string n;
// cin>>n;

// int firstdigit = n[0]-'0';            //converting char to int by subtracting '0' from it
// int  lastdigit = n[n.length()-1]-'0';

// int temp;
// temp = firstdigit;
// firstdigit = lastdigit;
// lastdigit = temp ;

// cout<<"firstdigit"<<firstdigit<<endl;
// cout<<"lastdigit"<<lastdigit;

// return 0;
// }

//======OR===================

# include<iostream>
using namespace std ;
 int main(){
int n;
cin>>n;
int lastd_igit=n%10;
int first_digit=0;
while(n>=10){
  first_digit = n/10;
}
int temp = first_digit;
first_digit = last_digit;
last_digit = temp;
 }

//===========print the digits of a number=======================================

// 168281398    => string 


// # include<iostream>
// using namespace std ;
// int main(){
// string n ;
// cin>>n;

// for(int i=0 ; i<n.length() ; i++){
//    cout<<n[i]-'0'<<" ";
//  }
//  }

//================printing number in number one by one=======================
// # include<iostream>
// using namespace std ;
// int main(){
//    int n;
//    cin>>n;
//    int reversenumber=0;
   
//    while(n!=0){
//     reversenumber = (reversenumber*10)+(n%10);
//     n=n/10;
//    }
//    while(reversenumber!=0){
//     cout<<(reversenumber%10)<<endl;
//     reversenumber = reversenumber/10;
//   }
// }

//================remove last digit repeatedly (using loop)===============================

// # include<iostream>
// using namespace std ;
// int main(){
//    int n;
//    cin>>n;

// while(n!=0){
//   cout<<"cuurent n "<<n<<endl;
//   n=n/10;
//   cout<<n<<endl;
// }
// }

//==============findout the sum of the first digit and lastdigit=======================
// # include<iostream>
// using namespace std ;
//  int main(){
//  int n;
//  cin>>n;
 
//  int lastdigit = n%10;

 
// int first_digit =0;
// while(n>=10){
// n=n/10;
// first_digit=n;
// }
// int sum = first_digit + lastdigit;
// cout<<sum;

//  }
