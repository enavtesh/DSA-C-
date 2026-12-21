
// # include<iostream>
// using namespace std ;
// int main(){
//     int x = 10 ;
//     int y = 20;
//     int *ptr = &x;
//     int *ptr2 = &y;
//     cout<<ptr<<endl;
//     cout<<ptr2<<endl;
//     cout<<*ptr<<endl;
//     cout<<*ptr2<<endl;

//     *ptr = 50;
//     cout<<x;


// }

//  sum of two number
// # include<iostream>
// using namespace std ;
// int main(){
// int x = 20;
// int y = 30;
// int *ptr = &x;
// int *ptr2 = &y;
// cout<<"addition of x and y "<<*ptr + *ptr2<<endl ;
// cout<<&ptr<<" "<<&ptr2;
// }

//  some types of pointer

// # include<iostream>
// using namespace std;
// int main(){
//     // wild pointer
//     // int x;
//     // int *ptr;
//     // cout<<ptr<<" "<<*ptr<<endl;

//     // Null pointer

//     // int *ptr = NULL;
//     // int *ptr2 = 0;
//     // int *ptr3 = '\0';
//     // cout<<ptr<<" "<<ptr2<<" "<<ptr3;
    
//     // Void pointer
//     // int x = 20;
//     // void *p = &x;
//     // cout<<p;

//     // Dangling pointer
//     int *p ;
//     {
//         int x =20;
//         p = &x;
//     }
//     cout<<p<<" "<<*p; // here x value is vanished after bracket closed but it still give the adress of x
// }

