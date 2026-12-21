// ==========linear search================
// # include<iostream>
// using namespace std ;
// int main(){
// int arr[5];
// int size = 5;
// for(int i=0 ; i<size ; i++){
//     cin>>arr[i];
// }

// int x ;
// bool isprsent=false;

// for(int i=0 ; i<size ; i++){
//     if(arr[i]==x){
//        isprsent = true;
//        break;
//     }
// }
// if(isprsent){
//     cout<<"the given value is prsent in an array ";
// }
// else{
//     cout<<"not prsent ";
// }


// }


//===========check if the element is exist in array or not=============

// # include<iostream>
// using namespace std ;
//  int main(){
// int arr[5];
// int size = 5;
// for(int i=0 ; i<size ; i++){
//     cin>>arr[i];
// }
// int x;
// cout<<"enter the element " ;
// cin>>x;
// bool isprsent = false;
// for(int i=0 ; i<size ; i++){
//     if(arr[i]==x){
//         isprsent = true;
//     }
// }
// if(isprsent){
//     cout<<"prsent hu tuh kya krlega";
// }
// else{
//     cout<<"nhi hu ja bhad m";
// }
//  }

//============ findout the occurence of an element prsent in an array=================

// # include<iostream>
// # include<vector>
// using namespace std ;
// int main(){
//     vector<int>v;
//     int n;
//     cout<<"enter the value of n ";
//     cin>>n;
//     for(int i= 0 ; i<n ; i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }
    
//     vector<int> freq(1e5+10 , 0);

//     for(int i= 0 ; i<n ; i++){
//         freq[v[i]]++;
//     }

//    int q;
//    cout<<"enter the value of q";
//    cin>>q;
   
//    while(q>0){
//     int x;
    
//     cin>>x;
//     if(freq[x]>0){
//         cout<<"frequncy of element is"<<freq[x];
//         cout<<endl;
//     }
//     else{
//         cout<<"element is not prsent in an array ";
//     }
//    }
//     return 0;
// }

//==============Last occurence of an element in an array ============
// # include<iostream>
// # include<vector>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;
//     vector<int>v;

//     for(int i= 0 ; i<n ;i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }
//     int x ; 
//     cout<<"enter the vaalue of x ";
//     cin>>x;
//     int lastoccurence = -1;
//     for(int i=0 ; i<n ; i++){
//         if(v[i]==x){
//             lastoccurence = i;
            
//         }
//     }
//     cout<<"last occurence of an element is "<<lastoccurence;
//     return 0;
// }

//=============count the element greater than x=================

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int x;
//     cout<<"enter the value of x";
//     cin>>x;
//     int count=0;
//     for(int i=0 ; i<size ; i++){
//         if(arr[i]>x){
//             cout<<arr[i]<<" ";
//             count++;
//         }
//     }
//     cout<<endl;
//     cout<<"value greater than x "<<count ;
//     return 0;
// }

//==========findout the second largest element in an array ======================
// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5];
//     int size = 5;

//     for(int i = 0; i < size; i++){
//         cin >> arr[i];
//     }

//     int max = arr[0];
//     int second_max = -1;

//     for(int i = 1; i < size; i++){
//         if(arr[i] > max){
//             second_max = max;
//             max = arr[i];
//         }
//         else if(arr[i] > second_max && arr[i] != max){
//             second_max = arr[i];
//         }
//     }

//     cout << "Second largest element present in array: " << second_max;
//     return 0;
// }

// ======findout the missing number in an array============
/*
📊 Which Method Should You Use? (DSA Guide)
Case	                    Best Method
One missing number	        XOR ⭐
Multiple missing numbers	Hashing / Boolean array ⭐
Sorted array	            Gap logic (your method)
Memory optimized	        Sorting + gap

🎯 Key Concept (Very Important)

XOR works best only when exactly one number is missing
For multiple missing → use marking (hashing) or sorting

*/

// #include<iostream>
// using namespace std;

// int main(){
//     int arr[5] ;
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }

//     int missing_number = -1;

//     for(int i = 0; i < size - 1; i++){
//         if(arr[i] + 1 != arr[i+1]){
//             missing_number = arr[i] + 1;
//             break; 
//         }
//     }

//     cout << "Missing number is: " << missing_number;
//     return 0;
// }

//========  OR (if array is not sorted)  =======
/*
then i findout through X-OR operation 
or
converting into  sorted list 

*/
// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int n = 5;
//     int xor_full = 0;
//     int xor_arr =0;

//     for(int i=1 ; i<=n ; i++){
//         xor_full ^= i ;
//     }
//     for(int i=0 ; i<size ; i++){
//         xor_arr ^=arr[i] ;
//     }
//     int missing = xor_full ^ xor_arr ;

//     cout<<"mssing number is "<<missing ;
    
//     return 0;
// }

// ======if my aray is unsorted + multiple missing number=========
/*
we ue LOOP + HASH MAP

*/

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[3]={3,1,6};
//     int n = 6;

//     bool prsent[7]={false};

//     for(int i =0; i<3 ; i++){
//         prsent[arr[i]]= true;
//     }

//     for(int i =1 ; i<n ; i++){
//         if(prsent[i]==false){
//              cout<<i<<" " ;
//         }
//     }
//  return 0;
// }