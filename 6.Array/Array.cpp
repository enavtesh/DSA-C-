/* 
Array : it is data structure which store a collection of homogenious items.  
Homogenious means same type of datatype
Ex: int arr[] = {1,2,3,4,5} ; // here all the items are of int datatype only
array is a collection of items stored at contiguous memory location  
  

//   _________________________________________________
//   |20|21|22|23|24|25|26|27|28|29|30|31|32|33|34|35|  ->>>> Elements of array
//   _______________________________________________
//    0  1  2  3  4  5  6  7  8  9  10  11 12 13 14 15   ->>>> Index of array elements

// ---------------------NOTED---------------------------------------------------------------
 1) size of an array : it is the total number of elements that an array can hold (index+1) 
 Size of an array = no of elements*datatype

2)length of an array : it is the total number of elements that are currently stored in an array
length of an array = total size of an array/ size of particular index of an array 

 3)Indexing of array : starts from 0 to n-1 where n is the size of an array


Syntax to declare an array : datatype array_name [size_of_array];
-------------------------------------------------------------------------------------------------------
*/

// ----------------------- How to declare , initialize an array 

// # include<iostream>
// using namespace std ;
// int main(){
// int arr[5] ; // declaration of array of size 5
//  int arr1[]={1,2,3,4,5} ; // declaration and initialization of array
//  int arr3[5]={10,20}; // here first two elements are initialized and rest all will be 0 , partially initialized


// return 0;
// }

// ---------------------------size of an array using sizeof operator

// # include<iostream>
// using namespace std ;
// int main (){
// int arr1[]={1,2,3,4,5} ;
// cout<<sizeof(arr1);

// return 0;
// }
// ------------------------------- Memory allocation in array :
// contiguous memory allocation 
//  contiguous ----> consecutive block of memory

// _______________________________________________
// |20|21|22|23|24|25|26|27|28|29|30|31|32|33|34|35|  ->>>> Elements of array
// _______________________________________________
//  0  1  2  3  4  5  6  7  8  9  10  11 12 13 14 15   ->>>> Index of array elements (here 15th is the last index of an array)
// here 16 bytes of memory is allocated (in bit = 16 * 4 = 64 bits )

// Lenght of an array or no of elements present in an array 
// Length of array = total size of an array / size of particuler index
# include<iostream>
using namespace std ;
int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    cout<<sizeof(arr)/sizeof(arr[0]);

    return 0;
}


// ---------------------------------- Type of an array :

// 1)       1D array : it is a linear array which stores elements in a single line
// 2)       2D array : it is a tabular array which stores elements in rows and columns form(matrix form )
// 3)       Multidimensional array : it is an array of arrays which stores elements in more than one dimension


