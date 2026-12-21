//  Ternary operator 

// Condition ? expression1 : expression2

//  if we wnat to chwck the the given number is posotive or not the we can check through  these operator 

#include<iostream>
using namespace std ;
int main(){

    int n ;
    cout<< "enter the value of n ";
    cin >> n;

    n>0 ? cout<<"n is posotive ": cout <<"n is negative ";
return 0;
}