

// Prime number :  1 se divide hu aur khud ke alawa kisi se na hu XXXXXX
// prime number is a number which is greater than 1 and is only divisible by 1 and itself means having 2 factors


// # include <iostream>
// using namespace std ;
// int main (){
//     int n , num =2 ;
//     cout<<"enterthe value of n";
//     cin>>n;
//     bool isprime=true;

// if(n<2){
//     isprime = false;
//     cout<<"is not a prime number ";
// }

// else {
//     while(num<n){
//  if(n%num==0){
//     isprime = false;
//     break;
// }
// num = num +1;
//     }
// }
// if(isprime){
//     cout<<"is prime number ";
// }
// else{
//     cout<<"is not a prime number ";
// }

// return 0;
// }

/*   here time complexity is increases but solution is easy
  Time complexity = O(n)
  Space complexity = O(1)

*/ 

// ------------------------------OR------------------------------------

#include <iostream>
using namespace std ;
int main(){
    int n , i =2 ;
    cout<<"enter the value of n";
    cin>>n;

    bool isprime = true;
    if(n<2){
        isprime = false;
    }

    else{
        for(i=2 ; i*i <=n ; i++){
            if(n%i==0){
                isprime = false;
                break;
            }
        
        }
    }
    if(isprime==true){
        cout<<"given number is prime number";
    }
    else{
        cout<<"given number is not a prime number ";
    }

    return 0;
}




