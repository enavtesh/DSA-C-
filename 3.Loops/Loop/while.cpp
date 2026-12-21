//  While(condition){
// Expression
// }

//  in while loop first the condition is checked if it is true then the expression inside the loop is executed

//  Print the sum f natural numbers

// #include<iostream>
// using namespace std;
// int main(){
// int n , sum = 0 , i = 1;//Loop Variable
// cout<<"enter teh value of n ";
// cin>>n;
// while(i<=n){ // Conditon
//     sum = sum + i ;
//     i++; // Update Loop Variable 

// }
// cout<<"the sum of natural number is "<<sum;
// return 0;
// }

// ----------------------------------------------------------------
//  NOTE:- using break statement to terminate the loop

//  Print the first multiple of 5 which is also mutiple of 7

// #include<iostream>
// using namespace std;
// int main() {
//     int i = 5;
//     while (true) {
//         if (i % 7 == 0) {
//             cout << "the first multiple of 5 which is also multiple of 7 is " << i;
//             break;
//         }
//         i = i + 5;
//     }
//     return 0;
// }

 

// // ----------------------------------------------------------------
// /*
//  Continue Statement in while Loop it is used to skip the current iteration and move to the 
//  next iteration of the loop
// */

// #include<iostream>
// using namespace std ;
// int main (){
//     int i = 1;
//     while(i<6){
//         if(i==3){
            
//             continue;
//             cout<<i;
//         }
//     }
//     return 0;
// }






// // --------------calculating the digit of given n numbers--------------------------
// #include <iostream>
// using namespace std;
// int main() {
//     int n ;
//     cout<<"enter the value of n";
//     cin>>n;
//     int count = 0;
//     for(;n>0;n=n/10){
        
//         count++;
//     }
//     cout<<"the number of digits is "<<count;
// return 0;
// }


// using string 

// # include<iostream>
// using namespace std ;
// int main (){

//     string n ;
//     cout<<"enter the value of n";
//     cin>>n ;
    
//    cout<<"so the number of given digit is "<<n.length();

// }



// --------------------------------------------------------------

// for calculating the sum of digits of given n number



// #include<iostream>
// using namespace std ;
// int main(){
//     int n  ;
//     cout<<"enter the value of n";
//     cin>>n;

//    int sum = 0;
// while(n>0){
// int lastdigit = n%10;

// sum += lastdigit;
// n /= 10;
// }
// cout<<sum;


// return 0;
// }



// reversing the digits of given n number
// #include<iostream>
// using namespace std ; 
// int main(){
//     int n ;
//     cout<<"enter the vaue of n";
//     cin>>n;
// int reverse=0;
//     while(n>0){
//         int lastdigit=n%10;
         
//          reverse = reverse*10+lastdigit;
//          n=n/10;
       
//     }
//  cout<<"the reversed number is "<< reverse ;
//     return 0;

// }














/*    //-----------------------------NOTED-------------------------------------
213782636265463547137845813548154713584531874581358158415854854
is extremely large.

In C++:

int can store only up to ~2 billion (10 digits)

Even long long can store only ~19 digits

Your number has many more digits, so:
👉 integer overflow happens
👉 C++ cannot store it correctly
👉 Output will be wrong or unpredictable

✅ Correct way: take input as a STRING
To count digits of very large numbers, don’t treat it as a number — treat it as text.

✔ Correct code (BEST solution)
cpp
Copy code

🔍 Why this works
string has no size limit (practically)

length() directly gives number of digits

No overflow problem 💯

🧠 Summary  (Exam-friendly)
Method	Works         for small numbers  |      very large numbers
int / while(n>0)        	✅	          |                ❌
string + length()	        ✅	          |                ✅
*/