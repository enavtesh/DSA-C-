 //  performing arithmatic operation on pointers there are 4types of operation we can perfom 
// bytes

// 🔥 Allowed Pointer Operations

// ✅ 1. Increment / Decrement
// p++;   // move to next element
// p--;   // move to previous

// ✅ 2. Addition
// p = p + 2;
// 👉 Moves 2 elements forward

// ✅ 3. Subtraction
// p = p - 1;

// ✅ 4. Difference between two pointers
// int *p1 = &arr[3];
// int *p2 = &arr[0];

// cout << p1 - p2;  // Output: 3

// 👉 Gives number of elements between them

// ❌ Not Allowed
// p1 + p2;   // ❌ invalid
// p * 2;     // ❌ invalid

// 🔥 Important Concept (VERY ASKED)
// 👉 p[i] is same as *(p + i)
// cout << p[2];     // same as *(p+2)


// 🔥 Important Rule

// 👉 Pointer arithmetic is safe ONLY when:

// Pointer points to an array
// Memory is contiguous and valid


// # include<iostream>
// using namespace std;
// int main(){
//     int x = 4;
//     int *p1 = &x;
//     int y = 20;
//     int *p2 = &y;
//     cout<<p2-p1<<endl;  // undefined behavior here we get garbage value it only apply when we have array

//     cout<<p1<<endl;

//     p1 = p1+1; // here the address is aout increment by +4 (size of varibale (int) )

//     cout<<p1<<endl;
    
//     cout<<p1[1]; // it give garbage value bc'z (p1=1000 + 4) => 1008 and there is no varibale at 1008 

//     return 0;
// }


/*
ptr++ => showing  recent addres , iske baad agar ise print krte h tab yeah hame badi hui address value dega
         acc'r to size of dataype
(*ptr)++ => it increases the value ,iske baad agar ise print krte h tab yeah hame badi hui value dega 

++ptr => it is preincrement operator(increses address value) 
++(*ptr) => it increase value
*/
// how incement and decrement work in pointer 
# include<iostream>
using namespace std ;
int main(){
    int arr[]={2,3,4,5,6};
    int *ptr = &arr[0];
    int *ptr2 = &arr[1];
    
    cout<<ptr<<" "<<*ptr<<endl;
    cout<<ptr2<<" "<<*ptr2<<endl;

    // postincrement address
    cout<<ptr++<<endl;  

    cout<<arr[0]<<" "<<arr[1]<<endl;
    cout<<ptr<<" "<<*ptr<<endl;

    // Preincrement address
    cout<<++ptr<<" ";
    
    cout<<ptr<<" "<<*ptr<<endl;

    // postrincrement value
    cout<< (*ptr)++<<endl;

    // preincrement value
    cout<<++(*ptr);

    
}

