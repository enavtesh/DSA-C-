//  1-D array : it is a linear array which stores elements in a single line

//  Syntax to declare a 1D array : datatype array_name [size_of_array];

/*
// -----------NOTED----------------------------------------------------------------
1) Indexing of array : starts from 0 to n-1 where n is the size of an array
2) Indexing of last element :
    index[last element] = sizeof(array)-1

----------------------------------------------------------------------------------------
*/

//--------------------------  Accessing the element of an array :-------------------------------

// # include<iostream>
// using namespace std ;
// int main(){
//     char arr[] = {'a' , 'e' , 'i' , 'o' , 'u'};
//     cout<<arr[0]<<endl;
//     cout<<arr[1]<<endl;
//     cout<<arr[2]<<endl;
//     cout<<arr[3]<<endl;
//     cout<<arr[4]<<endl;

//     arr[0] = '8';
//     cout<<arr[0];

//     return 0;
// }
// -------------------------------Traversing an array---------------------------------------------------------

//  Traversing an array : visiting each element of an array one by one

// ---------- 1) Using for loop ------
// for loop to traverse an array : it traverses the array from  wherever you want
// # include<iostream>
// using namespace std ;
//  int main(){
//     int arr[] = {1,2,3,4,5,6};
//     int size = sizeof(arr)/sizeof(arr[0]);

//     for(int idx = 0; idx<size ; idx++ ){
//         cout<<arr[idx];
//     }
//     return 0;
//  }

/*---------2) Traversing using ForEach Loop------

  Syntax => for(datatype variable : array_name)

-------NOTED----------------
It traverse the whole array
------------------------------

EX:
*/

// # include<iostream>
// using namespace std ;
//  int main(){

// int arr[] = {1,2,3,4,5,6,7,8,9};

// for(int ele : arr){
//     cout<<ele;
// }

// return 0;
//  }

//  --------3) Traversing using while loop-------------------------

// # include<iostream>
// using namespace std ;
// int main(){

// int arr[] = {1,2,3,4,5,6,7,8,9};
// int size =  sizeof(arr)/sizeof(arr[0]);
// int idx = 1;
// while(idx<size-2){
//     cout<<arr[idx];
//     idx++;

// }
// return 0;
// }

// -----------------------------------------Taking input in an array------------------------------------

// #include <iostream>
// using namespace std;
// int main()
// {
//     char vowel[5];
//     // here the value of index is always present in int bcz we taking input at particular index of an array

//     for (int idx = 0; idx < 5; idx++)
//     {
//         cin >> vowel[idx];
//     }
//     for (int idx = 0; idx < 5; idx++)
//     {
//         cout << vowel[idx];
//     }
//     return 0;
// }

// taking input using foreach loop

// # include<iostream>
// using namespace std ;
// int main(){
//    char  vowel[5];
//     for(char &ele : vowel){
//         cin>>ele;
//     }
//     for(char ele : vowel){
//         cout<<ele;
//     }
//     return 0;
// } 


// how to insert element from one array to empty array 
# include<iostream>
using namespace std ;
 int main(){
    int arr[5];
    int size=5;
    for(int i=0 ; i<size ; i++){
        cin>>arr[i];
    }
    int array[5];
    
    for(int i=0 ; i<size ;i++){
        array[i] = arr[i];
    }
for(int i=0 ; i<size ; i++){
    cout<<array[i]; 
}
 }