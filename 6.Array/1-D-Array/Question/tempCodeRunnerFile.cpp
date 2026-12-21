#include <iostream>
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
