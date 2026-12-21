//  tarverse an array 

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     for(int i=0 ; i<size ; i++){
//         cout<<arr[i]<<" ";
//     }

// // traversing the char type of datatype

// //     char arr[5];
// //     int size = 5;
// //     for(int i=0 ; i<size ; i++){
// //         cin>>arr[i];
// //     }
// // for(int i=0 ; i<size ; i++){
// //     cout<<arr[i];
// // }

// }

/*  traversing : Visiting each element one by one 
=> add || modify || compare || count something 

printing  : display each element on the screen
*/

//=======finding the sum of element============

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int sum = 0;
//     for(int i=0 ; i<size ; i++){
//         sum = sum+arr[i];
//     }
// cout<<sum;
// }

//==========findint the average of an element==========
//  average = sum of all ele / size ;

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[4];
//     int size = 4;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int sum = 0;
//     for(int i=0 ; i<size ; i++){
//         sum = sum+arr[i];
//     }
// cout<<"average of element"<<sum/size;
// }

// ===========findout the maximum and the minimum element of an array also findout the position==========

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//         int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int max=arr[0];
//     int max_position =0;
//     int min=arr[0];
//     int min_position =0;
//     for(int i=0 ; i<size ; i++){
//         if(arr[i]>max){
//             max = arr[i];
//            max_position = i;
//         }
//         if(arr[i]<min){
//             min = arr[i];
//             min_position = i;

//         }
//         else{
//              continue;
//         }
//     }
//     cout<<"maximum value of array"<<max<<endl<<"position of maximum value "<<max_position<<endl;
    
//     cout<<"minimum value of array"<<min<<endl<<"position of minimum value "<<min_position;
// }


// =======count the even numbers and the odd numbers in an array ================
// # include<iostream>
// using namespace std ;
// int main(){

//     int a[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>a[i];
//     }
//     int even_count = 0;
//     int odd_count=0;
//     for(int i=0 ; i<size ; i++){
//         if(a[i]%2==0){
//             even_count ++;
//         }
//         else{
//             odd_count ++;
//         }
        
//     }
//     cout<<"even number"<<even_count ; 
//     cout<<"odd number"<<odd_count;
//     return 0;
// }

//=========reversing an array :==========================

// # include<iostream>
// # include<vector>
// using namespace std ;
// void reverse(vector<int> &v){
//     int leftptr = 0 , rightptr = v.size()-1;
//     while(leftptr<rightptr){
//         int temp = v[leftptr];
//         v[leftptr++]=v[rightptr];
//         v[rightptr--]=temp;    
//     }
// }
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin >> n;
//     vector<int>v;

//     for(int i=0 ; i<n ; i++ ){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }
//     reverse(v);

//     for(int ele:v){
//         cout<<ele<<" ";
//     }

// }

// Check the array is sorted or not 

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
    
//     int x=arr[0 ];
//     bool issorted = true;
//     for(int i=0 ; i<size ; i++){
//         if(arr[i]<x){
//             issorted = false;
//         }
//         else{
//             x = arr[i];
//         }
//     }
//     if(issorted){
//         cout<<"the given array is sorted";
//     }
//     else{
//         cout<<"not sorted";
//     }
// }


//  copy one array to another

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int newArr[5];
//     for(int i=0 ; i<size ; i++){
//         newArr[i] = arr[i];
//     }
//     for(int i=0 ; i<size ; i++){
//         cout<<Newarr[i]<<" ";
//     }
//     return 0;
// }

//  replace all the element with zero

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     for(int i=0 ; i<size ; i++){
//         arr[i]=0;
//     }
//     for(int ele : arr){
//         cout<<ele<<" ";
//     }
// }


