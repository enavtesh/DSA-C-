// //  For Loop :- in these Loop first the expression is executed then the condition is checked if it is true then again the expression is executed

// // for(initialization ; condition ; updation){
// // Expression
// // }

// //  fin the sum of natural numbers
// #include<iostream>
// using namespace std ;
// int man(){
//     int n , sum = 0 ;
//     cout<<"enter the value of n ";
//     cin>>n ;
//     for(int i =1 ; i<=n ; i++){
// sum = sum +i ;
//     }
//     cout<<"the sum f natural number is "<<sum ;
//     return 0;
// }

// // -----------------------------------------------------------------------------------

// // Omitting the condition in for Loop
// // In these type of for loop any intialize , condition or updation not writen in the loop 
// // Ex
// #include<iostream>
// using namespace std ;
// int main(){
//     int n , sum = 0 ;
//     cout<<"enter the value of n ";
//     cin>>n ;
//     for(int i =1 ; ; ){ // condition is omitted
//         if(i>n){ // condition is checked inside the loop
//             break ;
//         }
//         sum = sum + i ;
//         i++ ; // updation is also done inside the loop
//     }
//     cout<<"the sum f natural number is "<<sum ;
//     return 0;
// }



// // -------------------------------------------------------------------------------------------

// // we can write multiple variables in the initialization and updation part of for loop
// #include<iostream>
// using namespace std ;
// int main(){
//     int n , sum = 0 ;
//     cout<<"enter the value of n ";
//     cin>>n ;
//     for(int i =1 , j = 10 ; i<=n ,j<=50; i++ , j-- ){ // multiple variables in initialization and updation
       
//         sum = sum + i ;
//         cout<<"the value of j is "<<j<<endl ;
//     }
//     cout<<"the sum f natural number is "<<sum ;
//     return 0;
// }




// //  NOTED:

// //  1. for break statement is used to terminate the loop
// // 2. continue statement is used to skip the current iteration and move to the next iteration of the loop

// // EX: for continue statement
// #include<iostream>
// using namespace std ;
// int main (){
//     int i = 1;
//     for( ; i<6 ; i++){
//         if(i==3){
//             continue; // when i=3 then it will skip the current iteration and move to next iteration
//         }
//         cout<<i<<endl;
//     }
//     return 0;
// }

// // -------------------------------------------------------------

// // Print the series 1 - 2 + 3 - 4 + 5 - 6 + ..... n


// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "enter the value of n: ";
//     cin >> n;

//     for (int i = 1; i <= n; i++) {
//         if (i == 1) {
//             cout << i;
//         } 
//         else if (i % 2 == 0) {
//             cout << "-" << i;
//         } 
//         else {
//             cout << "+" << i;
//         }
//     }
//     return 0;
// }


// // ----------------------------------------------------------------------------

// // Calculate the result of the series 1 - 2 + 3 - 4 + 5 - 6 + ..... n
// # include<iostream>
// using namespace std ;
// int main(){
//     int n ;
//     cin>>n;
//  int result = 0;
//     for(int i=1;i<=n;i++){
//         if(i%2==0){
//             result -= i;
//         }
//         else{
//             result += i;
//         }
//     }
//     cout<<result;
//     return 0;
// }



// -------------------------------------------------------------------
//  printing the first n factorial 

// #include<iostream>
// using namespace std ;
// int main(){
// int n ;
// cout<<"enter the value of n";
// cin >> n;
// int result=1;
// for(int i=n ; i>=1 ; i--){
//     result = result*i;
    
// }
// cout<<result;
// return 0;
// }


// given two number a and b find out the a^b;

#include<iostream>
#include<math.h>
using namespace std ;
    int main() {
        int a , b ;
        cout<<"enter the value of a and b";
        cin>>a>>b;
        int result=1;
        for(int i = 1 ; i<=b ; i++){
            result = result*a;
        }
        cout<<result;

        
return 0;
    }





    // permutation and combination using for loop
    #include <iostream>
// using namespace std;

// int combination(int n, int r)
// {
//     int fact_n = 1, fact_r = 1, fact_nr = 1;

//     for(int i = 1; i <= n; i++)
//         fact_n *= i;

//     for(int j = 1; j <= r; j++)
//         fact_r *= j;

//     for(int k = 1; k <= n - r; k++)
//         fact_nr *= k;

//     return fact_n / (fact_r * fact_nr);
// }
// int permutation (int n, int r)
// {
//     int fact_n = 1, fact_nr = 1;

//     for(int i = 1; i <= n; i++)
//         fact_n *= i;

//     for(int k = 1; k <= n - r; k++)
//         fact_nr *= k;

//     return fact_n / fact_nr;
// }

// int main(){
//     int n, r;
//     cout << "enter the value of n , r: ";
//     cin >> n >> r;

//     int comb = combination(n, r);
//     cout << comb;
//     int perm = permutation(n , r);
//     cout << perm;

//     return 0;
// }