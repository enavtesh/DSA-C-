// # include<iostream>
// using namespace std ;
// int main(){
//     int n ;
//     cin>>n;
//     string arr[10] = { "zero","one","two","three","four" ,"five" , "six","seven","eight","nine" };

//     if(n==0){
//         cout<<arr[0];
//         return 0;
//     }
//     int rev = 0;
//     while(n>0){
//         int lastdigit = n%10;
//         rev = rev*10 + lastdigit;
//         n = n/10;
//     }
//     while(rev>0){
//         int lastdigit = rev%10;
//         cout<<arr[lastdigit]<<" ";
//         rev = rev/10;
//     }
// }

// using recursion 
#include <iostream>
using namespace std;

void SayDigit(int n, string array[]) {  

    if(n == 0)
        return;

    int lastdigit = n % 10;
    n = n / 10;

    SayDigit(n, array);

    cout << array[lastdigit] << " ";
}

int main() {

    string array[10] = {
        "zero", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine"
    };

    int n;
    cin >> n;
    
    SayDigit(n, array);
}