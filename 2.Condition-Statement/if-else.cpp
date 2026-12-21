// //  here the if-else statement

// // check the given Character is in Uppercase or Lowercase or not an Alphabet

//  #include<iostream>
//  using namespace std ;
//  int main(){

//  char c;

//  cout<<"enter the value of c";
//  cin>>c;

//  if(c>='a' && c<='z' ){
//      cout<<"the given charcater in lowrcase";
//  }
//  else if(c>='A'&&c<='Z'){
//      cout<<"the given character is in Upeercase";
//  }
// else if(c >= '0' && c <= '9'){
//  cout<< "give character is a digit"<<endl ;
// }
//  else {
//     cout<<"the given character is not an alphabet";

//  }
//  return 0;
//  }
// ---------------------------------------------------------------------------------------------------------------

// // Q1 : Write a program to check whether a given number is even or odd using if-else statement.

// #include<iostream>
// using namespace std ;
// int main(){

//     int n ;
//     cout<<"enter the value of n ";
//     cin>>n ;
//     if(n%2==0){
//         cout<<"the given no is even ";

//     }
//     else{
//         cout<<"the given no is odd";
//     }
//     return 0 ;
// }


// ---------------------------------------------------------------------------------------------------------------
// // Q2 : Find Largest Number Among Three Numbers

// #include<iostream>
// using namespace std ;
// int main(){
//     int a , b ,c ;
//     cout<<"enter the value of a ";
//     cin>>a ;
//     cout<<"enter the value of b ";
//     cin>>b ;
//     cout<<"enter the value of c ";
//     cin>>c ;
//     if(a>=b && a>=c){
//         cout<<"a is largest number "<<a;
//     }
//     else if(b>=a && b>=c){
//         cout<<"b is largest number "<<b;
//     }
//     else{
//         cout<<"c is largest number "<<c;
//     }
// return 0;

// }


// ---------------------------------------------------------------------------------------------------------------
// // Q3 :  Program to Find All Roots of a Quadratic Equation

// #include<iostream>
// #include<cmath>
// using namespace std ;
// int main(){
//     float a , b , c , discriminant , root1 , root2 , realpart , imgpart;

//     cout<<"enter teh value of a";
//     cin>>a;
//     cout<<"enter the value of b";
//     cin>>b;
//     cout<<"enter the value of c";
//     cin>>c;
//     discriminant = b*b - 4*a*c;
//     if(discriminant>0){
//         root1 = (-b + sqrt(discriminant))/2*a;
//         root2 = (-b - sqrt(discriminant))/2*a;
//         cout<<"roots are real and different";
//         cout<<"root1 ="<<root1;
//         cout<<"root2 ="<<root2;
//     }
//     else if(discriminant==0){
//         root1 = root2 = -b/2*a;
//         cout<<"roots are real and equal";
//         cout<<"root1 ="<<root1;
//         cout<<"root2 ="<<root2;
//     }
//     else{
//         realpart = -b/2*a;
//         imgpart = sqrt(-discriminant)/2*a;
//         cout<<"roots are complex and imaginary";
//         cout<<"root1 ="<<realpart<<"+"<<imgpart<<"i";
//         cout<<"root2 ="<<realpart<<"-"<<imgpart<<"i";

//     }
//     return 0;
// } 



// ---------------------------------------------------------------------------------------------------------------


// Program to calculate the sum of Natural  Numbers
// #include<iostream>
// using namespace std  ;
// int main(){
//     int sum , n;
//     cout<<"enter the value of n";
//     cin>>n;
//     sum = 0 ;
//     for(int i = 1; i<=n ; i++){
//       sum = sum + i;
//     }
//     cout<<sum;
// }

//  check the given year is leap year or not 

