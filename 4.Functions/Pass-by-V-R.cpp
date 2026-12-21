//---------------------------- Pass by Value :-------------------------
// 1. A copy of actual parameter is made in formal parameter

// #include<iostream>
// using namespace std;

// int ChangeValue(int z){   // formal parameter
//     z = 100;
// }

// int main(){
//     int a = 50;
//     ChangeValue(a);      // actual parameter
//     cout << a;
//     return 0;    
// }


//------------------------------ Pass by Reference :-------------------------
// 1. Address of actual parameter is copied in formal parameter


// int ChangeValue(int  &z){   // formal parameter
//     z = 100;
// }

// int main(){
//     int a = 50;
//     ChangeValue(a);      // actual parameter
//     cout << a;
//     return 0;    
// }

// ----------------------------------------------------
// # include<iostream>
// using namespace std ;
// int main(){

//     int p=10 ;
//     int &q = p;

//     q++;
//     cout<<p<<endl;
//     cout<<&p<<endl;
//     cout<<&q<<endl;

// -------or----------------

// void changevalue(int &q){
//     q++;
//     cout<<q;
// }
// int main(){
//     int p =10 ;
//     changevalue(p);
//     cout<<p;
// }

//     return 0;
    
// }


//------------------------------ Q what will be the output of these code ?

// #include<iostream>
// using namespace std ; 
// void Decrease(int &x , int &y ){
//     x--;
//     y = y-2;
//     cout<<(x)<<" "<<(y)<<endl;

// }
// int main(){
//     int p =26 , q=12;
    
//     Decrease(p,q);
//     cout <<(p)<<" "<<(q)<<endl;
    
//     return 0;

// }
// ------------------------------Pass by Value Example 2 :

// #include<iostream>
// using namespace std;

// int(int a){   // formal parameter
//     a = 100;
//     cout << a << endl;
    
// }

// int main(){
//     int a = 50;     // actual parameter
//     // show(a);
//     cout << a << endl;
//     return 0;
// }

// ------------------------------Pass by Reference Example 2 :

// #include<iostream>
// using namespace std ;

// void show(int p){
//     p = p*2;
// }
// int main(){
//     int a = 24;

// show(p);
// cout<<a;
// return 0;
// }


// --------------will the following code give the error----------
// #include<iostream>
// using namespace std;
// void temp(int p){
//     int q; 
//     q= p;
//     q = q-100;

// }
// int main(){
//     int p =890;
//     temp(p);
//     cout<<"q";
// return 0;
// }




// yes it will give error bcz q is no localy declare inside main function 

// -------------------Default Paramters in Function--------------------

/*
if value is not passed in the function decleartion then automatically assigned by the compiler if the calling function
does not pass any value to the argument ;

*/


// # include<iostream>
// using namespace std ;

// int add(int a ; int b = 2; int c = 5){
//     return a+b+c;

// }

// int main(){

// cout<<add(2)<<endl;
// cout<<add(2,3)<<endl;
// cout<<add(2, 5, 8)<<endl;
// return 0;

// }
