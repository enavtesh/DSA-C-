// # include<iostream>
// using namespace std ; 

// void message(){
//     cout<<"hello my name is navtesh rtahod ";
// }

// int main(){
//     message();

//     return 0;
// }


// // ------------sum program using function---------------------

// NOTE: function must be declared before calling it in main function


// #include<iostream>
// using namespace std ;
// int add(int num1 , int num2){
//     int sum = num1+num2;
//     return sum;
// }

// int main(){
//     cout<<add(2,3);
//     return 0;
// }


// // ----------OR------------------

// #include<iostream>
// using namespace std ;
// int add(int num1 , int num2){
//    return num1+num2;
// }

// int main(){
//   int a , b , sum;
//   cout<<"enter the value of a , b";
//   cin>>a>>b;

//   sum = add(a,b);
//   cout<<sum;
//   return 0;
// }


// -------------------------------fxn name can be same but parameter must be different

#include<iostream>
using namespace std ;
int add(int num1 , int num2){
    return num1+num2;
}
int add(int num1 , int num2 , int num3){
    return num1+num2+num3;
}
 float add(float num1 , float num2){
    return num1+num2;
}

int main(){
int a=4 ;
int b=3;

// 1) cout<<add(a,b); 
// 2) cout<<add(a,b,1);

float c=10.3 ,d =2.5;
// 3)  cout<<add(c,d);


    return 0;
}
// --------------------------------------------------

# include<iostream>
using namespace std ;
void add(int a , int b){
    cout<<(a+b);
}
int main(){
    int p = 10 ;
    add(p,32);
    return 0;
}




//---------------------------------------- Function Prototyping
/* function prototyping : agar function ke definition ke upar function ka declaration likha jaye 
   toh compiler function ko samajh jaata hai ki uska definition kahin aur hai
*/

#include<iostream>
using namespace std ;

int add(int , int);  //function prototype

int main(){
    cout<<add(2,3);
    return 0;
}

int add(int num1 , int num2){
    int sum = num1+num2;
    return sum;
}

// -----------------------------Standard Library Function----------------------------

# include<iostream>
using namespace std ;
#include<cmath>   //for mathematical function
#include<cstring> //for string function
#include<cstdlib> // for general purpose function
#include<ctime>   // for date and time function

int main(){
    // 1) mathematical function
    cout<<sqrt(16)<<endl;  // square root
    cout<<round(4.6)<<endl; // round off
    cout<<log(2)<<endl;    //logarithm

    // 2) string function
    char str1[]="navtesh";
    char str2[]="rathod";
    cout<<strlen(str1)<<endl; // length of string
    cout<<strcat(str1 , str2)<<endl; // concatenation of two string
    cout<<strcmp(str1 , str2)<<endl; // comparison of two string

    // 3) general purpose function
    cout<<rand()%100<<endl; // random number generation between 0 to 99

    //4) date and time function
    time_t now = time(0);
    cout<<"the current date and time is "<<ctime(&now);

    return 0;
}