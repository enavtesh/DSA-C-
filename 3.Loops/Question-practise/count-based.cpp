//  ================counting based question========================================================


// KEY : take last digit => (n%10)
//       remove last digit => (n/10)

// count a digits in a number 
// logic :    n/10  for integer value 


// # include<iostream>
// using namespace std ;
//  int main(){
//    int n;
//    cout<<"enter the valuye of n";
//    cin>>n;
   
//    int count =0;
//    if(n==0){
//     count=1;
//    }
    
//     else {
//         while(n!=0){
//             n = n/10;
//             count++ ;
//         }
//     }
   
//    cout<<count;
//  }

// --------------count even digit in a number----------------------------------------

//NOTED:- logic if you want to extract an elemnt you have to apply % operator

// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cin>>n;
//     int count=0;

//     if(n==0){
//         count=1;
//     }
//     else{
//         while(n!=0){
//         int digit = n%10; // extracting the digit

//        if (digit%2==0){  //check even number
//             count++;
//         }
//         n=n/10;
//     }
//     }
//     cout<<count;
// }

// ---------count odd numbers prsent in a number--------------------------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cin>>n;

//     int count=0;
//     if(n==0){
//         count=0;
//     }
    
//     else{
//         while(n!=0){

//         int digit = n%10 ;
//         if(digit%2!=0){
//        count++;
//     }
//     n=n/10;
// }
    
// }
// cout<<count;
// return 0;
// }

//-----------Counting a 0 digit in a number-----------------------------------
// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cin>>n;

//     int count=0;
//     if(n==0){
//         count=1;
//     }
    
//     else{
//         while(n!=0){

//         int digit = n%10 ;
//         if(digit==0){
//         count++;
//         }
//     n=n/10;
// }
    
// }
// cout<<count;
// return 0;
// }


// -------------------- if there is leading zeroes and you want to count all those zeroes----------
// we should used string for calculating the length of n ;

// #include<iostream>
// using namespace std ;
// int main(){
// string n = "0000000000";

// cout<<n.length();

// }


//----------------count How many number are divisible by 3 from 1 to N------------------
// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;

//     int count=0;
//     if(n==0){
//         count=0;
//     }
//     else{
//         while(n!=0){
//             int digit=n%10;
//             if(digit%3==0){
//                 count++;
//             }
//               n=n/10;
//         }
//     }
// cout<<count;
// }


// -----------count factors of number---------------------------------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cin>>n;
//     int count=0;
//     for(int i=1 ; i<=n ; i++){
//         if(n%i==0){
//             count++;
//             cout<<i<<" ";
//         }
//     }
//     cout<<endl;
//     cout<<count;
// }

//  calculate how many prime number between 1 to n

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int count = 0;

//     for (int i = 2; i <= n; i++) {   // check each number from 2 to n
//         bool isPrime = true;

//         for (int j = 2; j * j <= i; j++) {
//             if (i % j == 0) {
//                 isPrime = false;
//                 break;
//             }
//         }

//         if (isPrime) {
//             count++;
//         }
//     }

//     cout << "Total prime numbers from 1 to " << n << " = " << count;
// }


//  counting a vowels in a string 

// # include<iostream>
// using namespace std ;
// int main(){
//      string n;
//      cin>>n;
//      int count=0;
//      char ch;
    
//     for(int i=0 ; i<n.length() ; i++){
//        ch = n[i];
//        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
//           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
//         count++;
//        }
       
//     }
// cout<<count;
// }

//  count a spaces in a string 

# include<iostream>
# include<algorithm>
using namespace std ; 
int main(){
    string n ;
    getline(cin,n);
//     char ch =' ';
//     int count=0;
//     for(int i=0 ; i<n.length(); i++){
//         if(n[i]==ch){
//             count++;
//         }
//     }
// cout<<count;

int countspaces = count(n.begin(),n.end(),' ');
cout<<countspaces;

}