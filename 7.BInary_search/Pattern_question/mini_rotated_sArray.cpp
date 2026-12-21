// findout the minimum element in rotated sorted array 
/*
why we use binary seacrh :
1) we have to find the minimum element in rotated sorted array in O(logn) time complexity ,
so we use binary search to find the minimum element in rotated sorted array.

*/

# include<iostream>
using namespace std ;
int rotate_array(int arr[] , int size){
    int start = 0 ;
    int end = size -1 ;
    int res = -1;
    while(start<=end){
        int mid = (start+end)/2;
        if(arr[mid]>arr[size-1]){
            start = mid +1;
        }
        else{
            res = mid ;
            end = mid -1;
        }
    }
    return arr[res] ;
}
int main(){

    int arr[]={5,6,7,1,2,3,4};
    int size = sizeof(arr)/sizeof(arr[0]);

    int index = rotate_array(arr , size);

    cout<<index;
}