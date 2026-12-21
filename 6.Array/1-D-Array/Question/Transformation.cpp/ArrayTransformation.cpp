//====rotate an array left by 1 ==============

// ____________    _____________
/* | 1 2 3 4 5 | => | 2 3 4 5 1 |

lets take temp = arr[0]
and other elements will go to arr[i-1]=arr[i]
know value of temp is inserted at last index arr[n-1]=temp

*/

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int temp = arr[0];
//     for(int i=1 ; i<size ; i++){
//         arr[i-1] = arr[i];
//     }
//     arr[size-1] = temp ;

//     for(int i =0 ; i<size; i++){
//         cout<<arr[i];
//     }
// }

//  rotate an array right by 1 

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int temp = arr[size-1];
    
//     for(int i=size-1 ; i>=0 ; i--){
//         arr[i+1] = arr[i];
//     }
//     arr[0] = temp;
//     for(int i=0 ; i<size ; i++){
//         cout<<arr[i];
//     }
// }

//===== Rotate an array by k position =================

// ===Brute force approach============

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[7]={1,2,3,4,5,6,7};
//     int size = 7;
   
//     int k = 3;
//     k = k%n;

//     int temp[] = {1,2,3}

//     for(int = k ; i<n ; i++){
//         arr[i-k] = arr[i];
//     }

//     for(int i = n-d ; i<n ; i++){
//         arr[i] = temp[i-(n-d)];
//     }
//     for(int i =0 l i<d ; i++){
//         cout<<arr[i];
//     }

//     for(int i =0 ; i<size ; i++){
//         cout<arr[i]<<" ";
//     }
// }

// ======= OPTIMAL solution ====

// # include<iostream>
// using namespace std ;

// void reverse_part(int arr[] , int begin , int end){
    
//     while(begin < end){
//        int temp = arr[begin];
//        arr[begin]=arr[end];
//        arr[end]=temp;
//        begin++;
//        end--;
//     }
// }

// void rotate(int arr[] , int n , int k){
//     k = k%n;
//     reverse_part(arr , 0 , k-1);  // reversing the begning value

//     reverse_part(arr , k , n-1); // reversing the remaining value

//     reverse_part(arr , 0 , n-1); // reversing the whole array
// }
// int main(){
//     int arr[7] = {1,2,3,4,5,6,7};
//     int n = 7;

//     int k = 3;
//     k = k%n;

//      rotate(arr , n , k);
    
//     for(int i=0 ;i<n ; i++){
//         cout<<arr[i]<<" ";
//     }

// }


// ============ move all the zero towards end =====

// #include<iostream>
// using namespace std;

// void moveZeroes(int arr[], int n){
//     int j = 0;  

//     for(int i = 0; i < n; i++){
//         if(arr[i] != 0){
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;
//             j++;
//         }
//     }
// }

// int main(){
//     int arr[] = {0,1,0,3,12};
//     int n = 5;

//     moveZeroes(arr, n);

//     for(int i = 0; i < n; i++){
//         cout << arr[i] << " ";
//     }
// }

// ==shift all zeroes to the begining 

// # include<iostream>
// using namespace std ;
// void move_zeroes(int arr[] , int n){

//     int j=n-1;
//     for(int i =n-1 ; i>0 ; i--){
//         if(arr[i]!=0){
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;
//             j--;
//         }
//     }
// }
// int main(){
//     int arr[6]={0,1,0,3,12,0};
//     int n = 6;

//     move_zeroes(arr , n);

//     for(int i=0 ; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

//=========== Moving all negative to one end===============

// # include<iostream>
// using namespace std ;
// void Move_Allnegative(int arr[] , int n){

//     int j=0 ; 
//     for(int i=0 ; i<n ; i++){
//         if(arr[i]<0){
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j]= temp;
//             j++;
//         }
//     }
// }
// int main(){
//     int arr[6] = {0,-1,2,-3,4,5};
//     int n = 6;
    
//     Move_Allnegative(arr , n);

//     for(int i=0 ; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

// =========move all positive number to one side======

// #include<iostream>
// using namespace std ;
// void Move_Allnegative(int arr[] , int n){

//     int j=0 ; 
//     for(int i=0 ; i<n ; i++){
//         if(arr[i]>0){
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j]= temp;
//             j++;
//         }
//     }
// }
// int main(){
//      int arr[6] = {0,-1,2,-3,4,5};
//     int n = 6;
    
//     Move_Allnegative(arr , n);

//     for(int i=0 ; i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

// =========== union of two sorted array =========
//=====using set or hamshmap==============
# include<iostream>
# include<vector>
# include<set>
using namespace std;
int main(){
    int n1 , n2;
    cin>>n1>>n2;
    vector<int>a(n1) , b(n2);
    for(int i=0 ; i<n1 ; i++){
        cin>>a[i];
    }
    for(int i=0 ; i<n2; i++){
        cin>>b[i];
    }
   

    set<int>s;
    for(int i=0 ; i<n1 ; i++){
        s.insert(a[i]);
    }
    for(int i=0 ; i<n2 ; i++){
        s.insert(b[j]);
    }
    for(int it : s){
        cout<<it<<" ";
    }
    return 0;
}

/*
so we use set , map bcz we need to findout the unique element from an array 

*/
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main() {
//     int n1, n2;
//     cin >> n1 >> n2;

//     vector<int> a(n1), b(n2);

//     cout<<"enter the value of n1";
//     for (int i = 0; i < n1; i++) {
//         cin >> a[i];
//     }

//     cout<<"enter the value of n2";
   
//     for (int i = 0; i < n2; i++) {
//         cin >> b[i];
//     }

//     // Step 1: Sort both arrays (important for 2-pointer)
//     sort(a.begin(), a.end());
//     sort(b.begin(), b.end());

//     vector<int> unionArr;
//     int i = 0, j = 0;

//     // Step 2: Two pointer logic
//     while (i < n1 && j < n2) {
//         if (a[i] <= b[j]) {
//             if (unionArr.empty() || unionArr.back() != a[i]) {
//                 unionArr.push_back(a[i]);
//             }
//             i++;
//         } 
//         else {
//             if (unionArr.empty() || unionArr.back() != b[j]) {
//                 unionArr.push_back(b[j]);
//             }
//             j++;
//         }
//     }

//     // Step 3: Remaining elements of a[]
//     while (i < n1) {
//         if (unionArr.empty() || unionArr.back() != a[i]) {
//             unionArr.push_back(a[i]);
//         }
//         i++;
//     }

//     // Step 4: Remaining elements of b[]
//     while (j < n2) {
//         if (unionArr.empty() || unionArr.back() != b[j]) {
//             unionArr.push_back(b[j]);
//         }
//         j++;
//     }

//     // Step 5: Print union array
//     for (int k = 0; k < unionArr.size(); k++) {
//         cout << unionArr[k] << " ";
//     }

//     return 0;
// }
