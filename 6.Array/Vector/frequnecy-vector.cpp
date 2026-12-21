
// =============frequency of an element ================

//  frequency of an elememnt => findout the repetative number of element

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[5];
//     int size = 5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }

//     int freq[100]={0};
//     for(int i=0 ; i<size ; i++){
//         freq[arr[i]]++;
//     }
//     int max = 0;
//     int value = -1;
//     for(int i=0 ; i<100 ; i++){
//         if(freq[i]>max){
//             max = freq[i];
//             value = i;
//         }
//     }
//     cout<<"value which having highest frequency"<<value;
//     return 0;
// }

/* NOTED :-
dupliacte => freq[i]>1;
unique => freq[i]==1;
distinct => freq[i]>0;
*/
//============findout the duplicate element prsent in an array ===================

// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin >> n;

//     vector<int> v;

//     for(int i = 0; i < n; i++){
//         int ele;
//         cin >> ele;
//         v.push_back(ele);
//     }

//     vector<int> freq(100, 0);

//     for(int i = 0; i < n; i++){
//         freq[v[i]]++;
//     }

//     int duplicateCount = 0;

//     cout << "Duplicate elements are: ";
//     for(int i = 0; i < 100; i++){
//         if(freq[i] > 1){
//             cout << i << " ";
//             duplicateCount++;
//         }
//     }

//     cout << "\nNumber of duplicate elements: " << duplicateCount;

//     return 0;
// }

//=====================removing the duplicate from an array ================
// =======Brute force method==========
//  TC : O(nlogn) SC : O(n)
// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[]= {0,0,1,1,1,2,2,3,3};
//     int size = 9;
//     set<int>st;

//     int index  ;
//     for(int i=0 ; i<size ; i++){
//         st.insert(index[i]);
//     }

//     for(int x : st){
//         cout<<x<<" ";
// }    
// }
// =============or=============
// #include <iostream>
// using namespace std;

// int remove_duplicate(int nums[], int n) {
//     if (n == 0) return 0;

//     int i = 0; 

//     for (int j = 1; j < n; j++) { 
//         if (nums[j] != nums[i]) {
//             i++;
//             nums[i] = nums[j];
//         }
//     }
//     return i + 1;
// }

// int main() {
//     int nums[] = {0,0,1,1,1,2,2,2,3,3,3,4,4,4,5,5,5};
//     int n = 17;

//     int k = remove_duplicate(nums, n);

//     for (int i = 0; i < k; i++) { 
//         cout << nums[i] << " ";
//     }
// }


// ==========findout the unique element prsent in an array=================

// # include<iostream>
// # include<vector>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;
//     vector<int> v;
    
//     for(int i=0 ; i<n ; i++){
//         int ele ;
//         cin>>ele;
//         v.push_back(ele);
//     }
    
//     vector<int>freq(100,0);

//     for(int i=0 ;i<n ; i++){
//         freq[v[i]]++;
//     }

//     int unique=0;
//     for(int i=0 ; i<100 ;i++){
//         if(freq[i]==1){
//             unique++;
//             cout<<i<<" ";
           
//         }
//     }
//     cout<<endl;
//     cout<<"no of unique element prsent in an array is"<<unique;
// }

//=========counting the distinct element prsent in an array =============

// # include<iostream>
// # include<vector>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;
//     vector<int>v;

//     for(int i=0 ; i<n ; i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }

//     vector<int>freq(100 , 0);

//     for(int i=0 ; i<n ; i++){
//         freq[v[i]]++;
//     }

//     int distinct=0;
//     for(int i =0 ; i<100 ; i++){
//         if(freq[i]>0){
//             distinct++;
//             cout<<i<<" ";
//         }
//     }
//     cout<<"no of distinct element prsent in an array is "<<distinct;
// }



//  how to caclaulate fequnecy for char in a string  using hash function or we can use map , unorderd map
#include<iostream>
using namespace std;

int main(){
    string s;
    cin >> s;

    int hash[26] = {0};   // FIXED

    for(int i = 0; i < s.size(); i++){
        hash[s[i] - 'a']++;
    }

    int q;
    cin >> q;

    while(q--){
        char ch;
        cin >> ch;
        cout << hash[ch - 'a'] << endl;
    }
}
