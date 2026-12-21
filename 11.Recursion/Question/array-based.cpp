/*
==================== array is sorted or not using recursion :=========================
Time complexity = O(n)
space complexity = O(n)
*/

// # include<iostream>
// using namespace std ;
// bool isSorted (int arr[]  , int size){
//     if(size==0 || size==1) // these my base condition
//     return true;

//     if(arr[0]>arr[1]) // compare the two values with each other
//         return false;
    
//     else{
//         bool ans = isSorted(arr+1 , size-1);
//         return ans;
//     }    

// }
// int main(){
//     int arr[] = {1,2,3,4,5,6};
//     int size = 6;

//     cout<<isSorted(arr, size);
// }



/*
============== Calculate the sum of an given array using recursion =====================
*/


// # include<iostream>
// using namespace std ;
// int sum(int arr[] , int size){
//     int Sum = 0;

//     if(size ==1 ){
//     Sum += arr[size];
//     return Sum;
//     }

//     Sum += arr[0];

//     return Sum+ sum(arr+1 , size-1 ) ; 
// }
// int main(){
//     int arr[] = {1,2,3,4,5,6};
//     int size = 6;

//    cout<< sum(arr, size);
// }


/*
==================== Linear search (findout the gievn key values) ==========
*/

// # include<iostream>
// using namespace std ; 
// bool isFound(int arr[], int key , int size){
    
//     if(size==0){
//         return false;
//     }
//     if(arr[0]==key){
//         return true;
//    }
//    else{
//   return  isFound(arr+1 , key , size-1 );
//   }
// }
// int main(){
//     int arr[] = {1,3,4,6,7,8};
//     int size = 6;
//     int key ;
//     cin>>key;

//     bool ans = isFound(arr,  key , size);
//     if(ans==key){
//         return true ;
//     }
//     else{
//         return false;
//     }
// }



// ============== Binary search RELATED question ==========================

# include<iostream>
using namespace std ;
bool Binary_search(int *arr , int s , int e , int k){

    if(s<e){
        return false;
    }
    if(arr[mid]==k){
        return true;
    }
    int mid = s+(e-s)/2;
    if(arr[mid]<k){
        return Binary_search(arr, mid+1 , e , k);
    }
    if(arr[mid]>k){
        return Binary_search(arr , s , mid-1 , k);
    }
}
int main(){
    int arr[] = {1,2,4,3,7,9};
    int size = 6;
    int k ;
    cin>>k;
    int s= 0 ;
    int e = size-1;
    Binary_search(arr, s ,e , k);
}