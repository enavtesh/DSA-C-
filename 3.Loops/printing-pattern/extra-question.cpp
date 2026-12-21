//  while loop k bare m yeah pada ki pehle condition check hoti h phir age run krti h 
/*
 Syntax of while loop

 while(condition){
    Expression
 }

*/

// # include <iostream>
// using namespace std ;
// int main (){
// int n ; 
// cout<<"enter the value of n ";
// cin>>n;
// int i=1;
//   while(i<=n){
//     cout<<i;
//     i++;
    
//   }
//   return 0;
// }
// ---------------------------------------Q2 sum of n number ;---------------------------------------------------------

//  

// # include <iostream>
// using namespace std ;
// int main (){
// int n , i =1 , sum = 0 ; 
// cout<<"enter the value of n ";
// cin>>n;
//  while (i<=n){ 
//   sum = sum+i ;
//   i++;
//  }
//   cout<<sum;
// return 0;
// }

// ⏱ Complexity
// Time: O(n)
// Space: O(n) (due to recursion stack)

// ----or------//

// #include<iostream>
// using namespace std ;
// int main (){
//     int n , sum ;
//     cout<<"enter the value of n ";
//     cin>>n ;
    
//     sum = n*(n+1) / 2;
//     cout<<" sum of give number is "<<sum ;
// return 0;
// }

// ⏱ Time & Space Complexity
// Time Complexity: O(1)
// Space Complexity: O(1)

//  best choice is formula 


// sum of all even numbers

// #include<iostream>
// using namespace std ;
//  int main (){

//     int n , sum = 0 , i = 1;
//     cout<<"enter the value of  n ";
//     cin>>n ;
//     while(i<=n){
//         if(i%2==0){
//         sum = sum +i;
        
//         }
//         i++;
        
//     }
//     cout<<sum ;
//     return 0;
//  }

// -------------------------Q3  converting theh ferhenheit to celsius-----------------------------------------------------------------------

//

// #include<iostream>
// using namespace std ;
// int main (){
//     int choice ;
//     float  F , C;

//     cout<< "choice 1 : convert F to C";
//     cout<<"choice 2 : conert C to F";
//     cout<<"enter your choice";
//     cin>>choice;

//     if(choice==1){
//         cout<<"enter the value of F";
//         cin>>F;
//         C =(5/9)*(F-32);
//         cout<<"the valoue of c is "<<C;
//     }
//     else if(choice==2){
//         cout<<"enter the value of C";
//         cin>>C;
//         F=(9/5)*(C+32);
//         cout<<"the value of F is "<<F;
//     }
//     else {
//         cout<<"invalid choice";
//     }
//     return 0;
// }
// ------------------------------------------------------------------------------------------------




# include<iostream>
using namespace std ;
int main(){
   
int n ; 
cin>>n;
 int count = 0 ;
 
 if(n==0)
 count = 1;
else{
   for( ; n>0 ; n = n/10){
      count++;
   }
}
cout<<count;


   return 0;
}





// #include <iostream>
// #include <string>
// using namespace std;

// int main() {
//     string n;
//     cout << "enter the number: ";
//     cin >> n;

//     cout << "the number of digits in the given number is " << n.length();
//     return 0;
// }