
// # include<iostream>
// using namespace std ;
// int main (){
//     int a ; 
//     cin>>a;
//     int*x = &a;

//     cout<<x<<endl;
//     cout<<&x<<endl;
//     cout<<*x<<endl;

//     *x=7;
//     cout<<a;
//     return 0;
// }


// Swapping two number usiing pointers----------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int a , b , temp;
//     cout<<"enter the value of a , b";
//     cin>>a>>b;

//     int* A = &a;
//     int* B = &b;

//     a = a+b;
//     *B = a-b;
//     *A= a-b;
//     cout<<"the value of a is "<<a;
//     cout<<"the value of b is "<<b;

// return 0;
// }
// --------------OR---------------

// swapping the number using function with pointer through call by refrences 

// # include<iostream>
// using namespace std ;

// void swap(int *x , int *y){
//     int temp = a ;
//     *x = *y;
//     *y = temp;
// }
// int main(){
//     int a , b;
//     cout<<"enter the value of a , b";
//     cin>>a>>b;

//     swap(&a , &b);
//     cout<<"the value of a"<<a;
//     cout<<"the value of b "<<b;

//  return 0;   
// }
