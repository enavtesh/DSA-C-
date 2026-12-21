# include<iostream>
using namespace std ;
int main(){
    int arr[]= {12,5,7,8,9};
    int *ptr = &arr[0];
    int size = sizeof(arr)/sizeof(arr[0]);

    //=========both give the same adress ptr and arr (0x61ff04)========================
    cout<<arr<<endl;
    cout<<ptr<<endl;  

    //========================printing the element ========================

    cout<<*ptr<<endl;// it also give the same value which present at index 0;
    cout<<*arr<<endl;

    // ========================increment the address ========================

    cout<<ptr+1<<endl;
    cout<<arr+1<<endl;

    //  ========================incrementing the value (using derferencing)========================

    cout<<*(ptr+1)<<endl;       // it gives the value prsent in array at which index 
    cout<<*(arr+1)<<" "<<*(arr+2)<<endl;
    cout<<*(arr+4)<<endl;


    //======================== using for loop traversing the array element========================

    for(int i=0 ; i<size; i++){
        cout<<*(arr+i)<<" ";
    }
    cout<<endl;

    //======================== incrementing the value using derefrencing ========================

    *ptr = *ptr+1;
    cout<<*ptr<<endl;
    cout<<*arr<<endl;

    // ======================= Accessing the whole array element using pointer====================

    /*🔥 Final Clear Rule

👉 arr2 = address of first element
👉 *arr2 = first element
👉 &arr2 = address of whole array
👉 *ptr2 = whole array → behaves like arr2

✅ One-line Summary

👉 arr2 gives address of index 0 element, not "array index" itself
    */

    int arr2[6] = {2,3,4,5,6,7};
    int (*ptr2)[6] = &arr2;
    
    cout<<ptr2<<" "<<*ptr2<<" "<<arr2<<" "<<*arr2<<endl;
    cout<<*(ptr2+3);  // here it give address at particular index 

    
}


// ===============================we can access the element of array using call by refrences=======
// # include<iostream>
// using namespace std;
// void show(int *arr , int n){
//     for(int i=0 ; i<n ; i++){
//         cout<<*(arr+i)<<" ";
//     }
// }
// int main(){
//     int arr[]={2,3,4,5,6};
//     show(arr , 5);
// }