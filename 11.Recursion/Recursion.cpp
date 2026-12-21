/*
    f(n) = n * f(n-1)      if n > 0

🧠 How to Think Recursively (MOST IMPORTANT)

When solving any recursion problem:

Step 1: Define function meaning
👉 "This function does what?"

Step 2: Think smaller problem
👉 Solve for n-1 or smaller input

Step 3: Base case
👉 When should it stop?

*/

// # include<iostream>
// using namespace std ;
// int Factorial(int n ){
//     int ans = 1;
//     if(n==1){
//         return 1;
//     }
//     else{
//          ans = n* Factorial(n-1);
//     }
//     return ans;
// }
// int main(){
//     int n ;
//     cin>>n;
//    cout<< Factorial( n );
// }



//================person reachesd from a source to destination ========

# include<iostream>
using namespace std ;
void ReachHome(int src , int destination){
    
    cout<<"1step src "<<src<<" destination "<<destination<<endl;
    
    if(src==destination){
        cout<<"reched at destination";
        return ;
    }
    src++;
    ReachHome(src , destination);
}
int main(){
    int src = 1 ;
    int destination = 10 ;

    ReachHome(src , destination);
}