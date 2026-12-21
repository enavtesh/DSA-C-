/* Bubble sort : in these type of sort we have to compare the adjacent elements
 and swap them if they are in wrong order. This process is repeated until
  the entire array is sorted.

//   these is the stable algorithm and it is also adaptive algorithm because 
if the array is already sorted then it will take less time to sort the array.

Time complexity : O(n^2) in worst and average case and O(n) in best case
space complexity : O(1) as it is an in-place sorting algorithm
*/

// Time COmplexity : O(n^2);

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[] = {10,1,7,6,14,9};
//     int size = 6;

//     for(int i=1; i<size ; i++){

//         for(int j=0 ; j<size-i ; j++){
//             if(arr[j]>arr[j+1]){
//                 swap(arr[j],arr[j+1]);
//             }
//         }
//     }
//     for(int i=0 ; i<size ; i++){
//         cout<<arr[i]<<" ";
//     }
// return 0;
// }


// Optimize code for the best case if array is slready sorted 
// Time Complexity : O(n)
# include<iostream>
using namespace std ;
int main(){
    int arr[] = {10,1,7,6,14,9};
    int size = 6;
    bool swapped = false;
    for(int i=1; i<size ; i++){

        for(int j=0 ; j<size-i ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                swapped = true;
            }
        }
    }
    if(swapped = false){
        break;
    }
  
return 0;
}