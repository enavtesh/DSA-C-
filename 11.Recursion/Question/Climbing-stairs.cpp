/*You are climbing a staircase. It takes n steps to reach the top.
Each time you can either climb 1 or 2 steps. In how many distinct ways can you climb to the top*/


//======= using recursion================

// time complexiuty = O(2^n) check its recursion tree

# include<iostream>
using namespace std ;
int climbStairs(int n){
    if (n==0 || n==1)
    return 1;

    return climbStairs(n-1)+climbStairs(n-2);
}
int main(){
    int n ;
    cin>>n;

    cout<<climbStairs(n);

}

// ======= optimized solution =======
//  Time complexity : O(n);

// # include<iostream>
// using namespace std ;
//  int climbStairs(int n) {
//        if(n==0 || n==1){
//         return 1;
//        }
//        int a =1 ,b=1;
//        for(int i=2 ;i<=n ; i++){
//         int c = b;
//         b = a+b;
//         a = c;
//        }
//        return b;
//     }
// int main(){
//    int n;
//    cin>>n;
//    cout<<climbStairs(n);
// }