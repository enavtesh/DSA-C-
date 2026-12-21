// ======= MACROS ===========
/*
=> macros is processordirctive that helps at the compile time to replace the value of the variable with 
the value defined in the macro.
=> It is used to define constant values that can be used throughout the program.
=> Macros are defined using the #define directive and do not have a data type.
=> They are replaced by their values before the compilation of the code.
=> it takes less memory as it is replaced by the value at compile time and does not occupy
 any memory space during runtime.
=> in macros while defining the value in bracket we can't give any space eg : 
#define INC2 (a) ((a)+1)                  X
#define INC4 ( a ) (( a ) + 1)            X
#define INC1(a) ((a)+1)
*/

// # include<iostream>
// using namespace std ;
// # define PI 3.14 
// int main(){
//     int r ;
//     cin>>r ;
    
//     double area = r*r*PI;
//     cout<<area;
// }

//===========types of macros===========

/* 1)  object -like macros=>
 Object-like macros are the simplest type of macros. They replace
  the macro name with a defined value or expression. These are used for constants or simple values. 

  */

// # include<iostream>
// using namespace std ;
// # define PI 3.14 
// int main(){
//     int r ;
//     cin>>r ;
    
//     double area = r*r*PI;
//     cout<<area;
// }


/* 2) chain like macros =>
These macros involve chaining multiple macros together. This can be done by combining different macros
 in a single macro definition, allowing for more complex operations. In chain macros first of all
  parent macro is expanded then the child macro is expanded.

*/

// # include<iostream>
// using namespace std ;
// # define INSTAGRAM FOLLOWERS
// # define FOLLOWERS 100

// int main(){
//     cout<<"the followers on instagram is "<<INSTAGRAM;
// }

/* 3. Multi-Line Macros=>

These macros span multiple lines for readability and organization. They are often used when you 
need a more complex expression or code block. To create a multi-line macro you have to use backslash \. 


*/
// #include<iostream>
// using namespace std ;
// #define ELE 1, \
//             2, \
//             3

// int main(){
//     int arr[] = {ELE};

//     for(int i=0 ; i<3 ; i++){
//         cout<<arr[i];
//     }
// }

/* 4. Function-Like Macros
Function-like macros accept parameters and work similarly to functions, allowing reusable logic 
that is expanded by the preprocessor during compilation. They are expanded only when the macro
 name is followed by parentheses containing arguments.

*/
// #include <iostream>
// using namespace std ;
// #define min(a, b) (((a) < (b)) ? (a) : (b))

// int main(){
//     int a = 17 , b = 34;

//     cout<<"minimum value from a and b"<<min(a,b);
// }