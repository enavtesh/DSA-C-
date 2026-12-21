
// -----------calculate the sum of all the element present in an array-----------------

// #include <iostream>
// using namespace std;
// int main()
// {
//     int sum = 0;
//     int arr[5];
//     int size = sizeof(arr) / sizeof(arr[0]);

//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < size; i++)
//     {

//          sum = sum+arr[i];
//     }
//     cout << sum;

//     return 0;
// }

// ---------------using for each loop---------------------------
// #include <iostream>
// using namespace std;
// int main()
// {
//     int sum = 0;
//     int arr[5];

//     for(int &ele : arr){
//         cin>>ele;
//     }
//     for(int ele : arr){
//         sum = sum+ele;
//     }
//     cout<<sum;
// return 0;
// }

// ---------------Using function--------------------------------

// #include <iostream>
// using namespace std;

// int sum(int arr[], int size)
// {
//     int total = 0;
//     for (int i = 0; i < size; i++)
//     {
//         total += arr[i];
//     }
//     return total;
// }
// int main()
// {
//     int arr[6];

//     int size = sizeof(arr) / sizeof(arr[0]);
//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }
//     int result = sum(arr,size);
//     cout<<result;

//     return 0;
// }

//--------------- Findout the maixmum value of an elements present in an array-----------------

// # include<iostream>
// using namespace std ;
// int main(){
//      int arr[] = {23,11,56,43,20};
//      int size = sizeof(arr)/sizeof(arr[0]);
//      int max=arr[0];

//      for(int i =1 ; i<size ;i++){
//         if(arr[i]>max){
//             max = arr[i];
//         }
//     }
//     cout<<max;
//      return 0;

// }





//-----------------findout number of element present in an array----------------------------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[15]={1,2,3,4,5,6};
//     int count=0;
//     int total = sizeof(arr)/sizeof(arr[0]);
//     for(int i=0; i<total;i++){
//         if(arr[i]!=0){
//             count++;
//         }

//     }
//     cout<<"total size of array"<<total<<endl;
//     cout<<"the no element present in an array"<<count;
//     return 0;
// }

//=========findout the total number of pairs in given array whose sum is equal to given value x===========

// #include <iostream>
// using namespace std;
// int main()
// {
//     int arr[6];
//     int size = sizeof(arr)/sizeof(arr[0]);

//     for (int i = 0; i < size; i++)
//     {
//         cin >> arr[i];
//     }
//     int targetSum;
//     cout << "enter the value of targetsum";
//     cin >> targetSum;
//     int triplet = 0;

//     for (int i = 0; i < size; i++)
//     {
//         for (int j = i + 1; j <size; j++)
//         {
//             for(int K=j+1 ; K<size ; K++){

//             if (arr[i] + arr[j] +arr[K] == targetSum)
//             {
//                 triplet++;
//             }
//         }
//         }
//     }
//     if (triplet == 0)
//     {
//         cout << "the target sum is not prsent in an array ";
//     }
//     else
//     {
//         cout << "no of triplet " << triplet;
//     }
//     return 0;
// }

//================Array Manipulation :===========================================
// Find the

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[7];

//     int size = sizeof(arr)/sizeof(arr[0]);

//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }

//     bool found = false;
//     for(int i =0 ; i<size ; i++ ){
//         int element = arr[i];
//         int count =0;

//         for(int j =0 ; j<size ;j++){
//             if(arr[j]==element){
//                 count++;
//             }
//         }
//         if(count==1){
//         cout<<"the unique element prsent in an array is "<<element;
//         found = true;
//         break;
//     }
// }
//     if (!found) {
//         cout << "There is no unique value present in array";
//     }

//     }
// =================== also do using X-OR operation ======================

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[7];

//     int size = sizeof(arr)/sizeof(arr[0]);

//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }

//     int ans = 0;
//     for(int i = 0 ; i< size ; i++){
//         ans ^= arr[i];

//     }
//     cout<<"the unique element prsent in an array is "<<ans;
//     return 0;
// }

//===============Find the second largest element prsent in an given array===========================

// # include<iostream>
// using namespace std;
// int main(){
//     int arr[]={2,3,4,6,1,5,0};
//     int size=7;

//     int max = arr[0];
//     int position = 0;
//     for(int i= 1 ; i<size ; i++){
//         if(arr[i]>max){
//            max = arr[i];
//          position = i;

//         }
//     }
//     arr[position] = -1;
// int secondmax = arr[0];
// for(int i= 0 ; i<size ; i++){
// if( arr[i]>secondmax){
//     secondmax = arr[i];

// }
// }
// cout<<"second largest element is "<<secondmax;
// return 0;
// }

// ====================using vector=======================
// # include<iostream>
// using namespace std ;
// # include<vector>
// int main(){

//     vector<int>v;

//     for(int i=0 ; i<7 ; i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }
//     int max = v[0];
//     int position =0;
//     for(int i=0 ; i<v.size() ; i++){
//         if(v[i]>max){
//             max = v[i];
//             position = i;
//         }

//     }
//     v.erase(v.begin()+position);

//     int secondmax = v[0];
// for(int i=0 ; i<v.size() ; i++){
//     if(v[i]>secondmax){
//         secondmax = v[i];
//     }

// }
// cout<<"the second largest element prsent in an array is "<<secondmax;
// }

// ===================using function===========================
// # include<iostream>
// using namespace std ;

// int largestElementIndex(int arr[] , int size){
//     int max = INT16_MIN;
//     int index =0;
// for(int i=0 ; i<size ; i++){
// if(arr[i]>max){
//     max = arr[i];
//     index=i;
// }
// }
// return index;
// }
// int main(){
//     int arr[7];
//     int size  =7;
//     for(int i =0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//   int largestElement =  largestElementIndex(arr , 7);

//   arr[largestElement]= -1;
// int largest = arr[largestElement];
// for(int i=0 ; i<size ; i++){
// if(largest == arr[i]){
//     arr[i]=-1;
// }
// }

//   int secondLargestElement = largestElementIndex(arr , 7);
//   cout<< arr[secondLargestElement] ;

// }

//===============If the duplicate element prsent in an array============================

// # include<iostream>
// using namespace std ;
//  int main(){
//     int arr[7];
//     int size =7 ;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     int max = arr[0];
//     int position = 0;
//     for(int i=1 ; i<size ; i++){
//         if(arr[i]>max){
//             max = arr[i];
//             position = i;
//         }

//     }
//     // int largestElement = arr[position];
//     // for(int i=0 ; i<size ; i++){
//     // if(arr[i]==largestElement){
//     //     arr[i] = -1;
//     // }
//     // }
//     int secondmax = arr[0];
//     for(int i=0 ;i<size ; i++){
//         if(arr[i]>secondmax && arr[i] !=max){
//             secondmax = arr[i];
//         }
//     }

//     cout<<"second maximum element prsent in an array"<<secondmax;
//  }

/* --------------Rotate the given array 'a'by k steps where k is non-negative note k can be greater than
size of array which is n

-------------------------------------------*/

// # include<iostream>
// # include<math.h>
// using namespace std ;
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int n = 5;
//     int k=2;

//     k=k%n;

//     int array[5];
//     int j=0;
//     for(int i=n-k ; i<n ;i++){
//         array[j++] = arr[i];
//     }

//     for(int i=0 ; i<=k ; i++){
//         array[j++]=arr[i];
//     }

//     for(int i=0 ;i<n ; i++){
//         cout<<array[i];
//     }

// }
//===================Rotate using vector=================================
// #include <iostream>
// #include <vector>
// using namespace std;
// int main()
// {
//     vector<int> v;
//     int n = 5;
//     for (int i = 0; i < n; i++)
//     {
//         int element;
//         cin >> element;
//         v.push_back(element);
//     }
//     int k = 2;
//     k = k % n;
//     vector<int> temp;
//     for (int i = n - k; i < n; i++)
//     {
//         temp.push_back(v[i]);
//     }
//     for (int i = 0; i <n-k; i++)
//     {
//         temp.push_back(v[i]);
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << temp[i];
//     }
//     return 0;
// }


/*
NOTED:-
without using extra memory if we want to rotate an array then we use REVERSE VECTOR in built fuction.
reverse(begin() , end())

*/

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main() {

//     vector<int> v;
//     int n = 5;
//     int k = 2;

//     k = k % n;  

//     for (int i = 0; i < n; i++) {
//         int ele;
//         cin >> ele;
//         v.push_back(ele);
//     }

//     // Step 1: reverse whole array
//     reverse(v.begin(), v.end());

//     // Step 2: reverse first k elements
//     reverse(v.begin(), v.begin() + k);

//     // Step 3: reverse remaining elements
//     reverse(v.begin() + k, v.end());

//     for (int i = 0; i < n; i++) {
//         cout << v[i] << " ";
//     }

//     return 0;
// }


/* ======given queries , check if the given number is present in an array or no
         the value of the element in an array is less than 10 to the power 5=========

Queries = {3 , 4 ,5 6, 7};
int arr[]= { 1,2,3,4,5,6,7,8,9}

queirs[i] = arr[i];
queirs matched 

frequency array whihch 10
 
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size of vector: ";
    cin >> n;

    vector<int> v(n); 

    // Input array
    for(int i = 0; i < n; i++){
        
        cin >> v[i];
    }
    cout<<endl;
    int N = 1e5 + 10;   // max value limit
    vector<int> freq(N, 0);  // frequency array

    // Build frequency array
    for(int i = 0; i < n; i++){
        freq[v[i]]++;
    }

    int q;
    cout<<"enter the value of queries"<<endl;
    cin >> q;   // number of queries
    cout<<"enter whcih element you want to check"<<endl;
    
    while(q--) {
        int x;
        cin >> x;

        if(freq[x] > 0){
            cout << "Element present, frequency = " << freq[x] << endl;
        }
        else{
            cout << "Element not present" << endl;
        }
    }
    
    return 0;
}






    


