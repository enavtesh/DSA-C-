//  sort an array consisting of 0's and 1's

// #include <iostream>
// #include <vector>
// using namespace std;

// void sortZeroOne(vector<int> &v) {
//     int zeroes_count = 0;

//     for (int ele : v) {
//         if (ele == 0) {
//             zeroes_count++;
//         }
//     }
//     for (int i = 0; i < v.size(); i++) {
//         if (i < zeroes_count) {
//             v[i] = 0;
//         } else {
//             v[i] = 1;
//         }
//     }
// }
// int main() {
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;

//     vector<int> v;
    
//     cout<<"enter the value of v";
//     for (int i = 0; i<n; i++) {
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }

//     sortZeroOne(v);

//     for (int ele : v) {
//         cout << ele << " ";
//     }

//     return 0;
// }


// Using two pointer approach : 
//  we have to create the two variable which points the leftside and  another shows right side

// # include<iostream>
// # include<vector>
// using namespace std ;
// void sortZeroOne(vector<int> &v) {
// int leftptr=0, rightptr=v.size()-1;

// while(leftptr<rightptr){
//     if(v[leftptr]==1 && v[rightptr]==0){
//         v[leftptr++]=0;
//         v[rightptr--]=1;
//     }
//     if(v[leftptr]==0){
//         leftptr++;
//     }
//     if(v[rightptr]==1){
//         rightptr--;
//     }
// }
// }
//  int main(){
//         int n;
//     cout<<"enter the value of n";
//     cin>>n;

//     vector<int> v;
    
//     cout<<"enter the value of v";
//     for (int i = 0; i<n; i++) {
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }

//     sortZeroOne(v);

//     for (int ele : v) {
//         cout << ele << " ";
//     }

//     return 0;
//  }
//=============remove the duplicate element from the sorted array====================
// #include <iostream>
// #include <vector>
// using namespace std;

// int remove_duplicate(vector<int>& arr, int size) {

//     int i = 0;
//     int j = 1;

//     while (j < size) {

//         if (arr[i] != arr[j]) {
//             i++;
//             arr[i] = arr[j];
//         }

//         j++;
//     }

//     return i + 1;
// }

// int main() {

//     vector<int> arr = {1,1,1,2,2,3,3,4,4,4};

//     int size = arr.size();

//     int k = remove_duplicate(arr, size);

//     for (int i = 0; i < k; i++) {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }
//  seprating the even number and odd number from given array 

// # include<iostream>
// # include<vector>
// using namespace std ;
// void even_odd( vector<int> &v){
// int leftptr=0 , rightptr = v.size()-1;
// while(leftptr<rightptr)
// {
//      // here  if we do v[leftptr]%2==1 then it will not work for negative odd number
//     if(v[leftptr]%2!=0 && v[rightptr]%2==0)   
//     {
//       int  temp=v[leftptr];
//       v[leftptr++]=v[rightptr];
//       v[rightptr--]= temp;
//     }
//     if(v[leftptr]%2==0)
//     {
//         leftptr++;
//     }
//     if(v[rightptr]%2!=0)
//     {
//         rightptr--;
//     }
// }
// }
// int main(){
//     vector<int>v;
//     int n;
//     cin>>n;
//     for(int i=0 ; i<n ; i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }
//     even_odd(v);
//     for(int ele : v){
//         cout<<ele<<" ";
//     }
//     return 0;
// }


/* give an integer array 'a' sorted in non decrasing order return an array of the square of each number
   stored in non decreasing order  
*/

// # include<iostream>
// using namespace std ;
// int main(){
//     int a[5];
//     for(int i=0 ; i<size ;i++){
//         cin>>a[i];
//     }
    
// }

//========finding the sum of triplet number should equals to zero ==============

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// vector<vector<int>> threeSum(vector<int> &nums) {
//     vector<vector<int>> ans;
//     int n = nums.size();

//     // Step 1: Sort the array
//     sort(nums.begin(), nums.end());

//     // Step 2: Fix one element
//     for (int i = 0; i < n - 2; i++) {

//         // Skip duplicate fixed elements
//         if (i > 0 && nums[i] == nums[i - 1]) continue;

//         int left = i + 1;
//         int right = n - 1;

//         // Step 3: Two pointer approach
//         while (left < right) {
//             int sum = nums[i] + nums[left] + nums[right];

//             if (sum == 0) {
//                 ans.push_back({nums[i], nums[left], nums[right]});

//                 // Skip duplicates
//                 while (left < right && nums[left] == nums[left + 1]) left++;
//                 while (left < right && nums[right] == nums[right - 1]) right--;

//                 left++;
//                 right--;
//             }
//             else if (sum < 0) {
//                 left++;
//             }
//             else {
//                 right--;
//             }
//         }
//     }
//     return ans;
// }

// int main() {
//     vector<int> arr = {-1, 0, 1, 2, -1, 4};

//     vector<vector<int>> result = threeSum(arr);

//     for (auto triplet : result) {
//         cout << triplet[0] << " " << triplet[1] << " " << triplet[2] << endl;
//     }

//     return 0;
// }


// =======finding out the triplet which is closest to the target value=======

// #include <iostream>
// #include <vector>
// #include <algorithm>
// #include <cmath>
// using namespace std;

// int threeSumClosest(vector<int>& nums, int target) {
//     int n = nums.size();
//     sort(nums.begin(), nums.end());

//     int closestSum = nums[0] + nums[1] + nums[2];

//     for (int i = 0; i < n - 2; i++) {
//         int left = i + 1;
//         int right = n - 1;

//         while (left < right) {
//             int sum = nums[i] + nums[left] + nums[right];

//             if (abs(target - sum) < abs(target - closestSum)) {
//                 closestSum = sum;
//             }

//             if (sum == target) {
//                 return sum;
//             }
//             else if (sum < target) {
//                 left++;
//             }
//             else {
//                 right--;
//             }
//         }
//     }
//     return closestSum;
// }

// int main() {
//     vector<int> arr = {1, -1, 3, -2, 5, 2, 1};
//     int target = 4;
//     cout << threeSumClosest(arr, target);
// }

//========finding out the triplet which is smaller than the target value===============
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int threeSumSmaller(vector<int>& nums, int target) {
//     int n = nums.size();
//     int count = 0;

//     // Step 1: Sort the array
//     sort(nums.begin(), nums.end());

//     // Step 2: Fix one element
//     for (int i = 0; i < n - 2; i++) {
//         int left = i + 1;
//         int right = n - 1;

//         // Step 3: Two pointer
//         while (left < right) {
//             int sum = nums[i] + nums[left] + nums[right];

//             if (sum < target) {
//                 // All elements from left to right-1 will form valid triplets
//                 count += (right - left);
//                 left++;  // move to next possible pair
//             }
//             else {
//                 right--; // need smaller sum
//             }
//         }
//     }
//     return count;
// }

// int main() {
//     vector<int> nums = {-2, 0, 1, 3};
//     int target = 2;

//     cout << threeSumSmaller(nums, target);
//     return 0;
// }

// =========================union of two sorted array===========
// #include<iostream>
// # include<vector>
// using namespace std ;
// {
// vector<int> unionArray(vector<int>& a, vector<int>& b) {

//     vector<int> ans;

//     int i = 0;
//     int j = 0;

//     while (i < a.size() && j < b.size()) {

//         if (a[i] < b[j]) {
//             ans.push_back(a[i]);
//             i++;
//         }
//         else if (a[i] > b[j]) {
//             ans.push_back(b[j]);
//             j++;
//         }
//         else {
//             ans.push_back(a[i]);
//             i++;
//             j++;
//         }
//     }

//     while (i < a.size()) {
//         ans.push_back(a[i]);
//         i++;
//     }

//     while (j < b.size()) {
//         ans.push_back(b[j]);
//         j++;
//     }

//     return ans;
// }
// int main(){
//     vector<int>a = {1,3,5};
//     vector<int>b = {2,4,6,7};

//     cout<<unionArray(a , b);
   
// }

// =====without using extra spaces =========
# include<iostream>
# include<vector>
using namespace std ;
vetor<int> union(vector<int>&a , int m , vector<int>&b , int n){PP
int i=m , j = n ;
int idx = m+n-1;

while(i>0 && j>=0){

    if(a[i]>b[j]){
        a[idx] = a[i];
        idx--;
        i--;
    }
    else if(a[i]<b[j]){
        a[idx] = b[j];
        idx--;
        j--;
    }
    else{
        a[idx] = b[j];
    }
}
while(j>=0 ){
    a[idx] = b[j];
    idx--;
    j--;
}
return ;

}
int main(){
    vector<int>a ={1,2,3,0,0,0};
    vector<int>b = {4,5,6};
    int m = a.size();
    int n = b.size();

    union(a , m , b , n);
}