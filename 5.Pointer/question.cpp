// reversing the array using pointer 

// #include<iostream>
// #include<algorithm>
// using namespace std;

// void reverseArray(int *arr , int n){ 

//     int left = 0, right = n - 1;
//     while(left < right){
//         int temp = arr[left];
//         arr[left++] = arr[right];
//         arr[right--] = temp;
//     }
// }

// int main(){
//     int n;
//     cin >> n;

//     int arr[n];
//     for(int i = 0; i < n; i++){
//         cin >> arr[i];
//     }

//     int *ptr = arr;

//     reverseArray(ptr , n);

//     for(int i = 0; i < n; i++){
//         cout << arr[i] << " ";
//     }
// }

// reversing the string using pointer

#include<iostream>
using namespace std;

void reverseString(string &s){
    char *start = &s[0];
    char *end = &s[s.size() - 1];

    while(start < end){
        swap(*start++, *end--);
    }
}

int main(){
    string s = "hello";

    reverseString(s);

    cout << s;
}