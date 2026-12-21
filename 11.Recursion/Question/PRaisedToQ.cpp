
//=======give two number p and q find the value of p raised to q using recursion===============
/*
Base case : if q==0 return 1 (p^0 == 1)

assumption :  f(p,q-1)

selfwork : ans = p * f (p,q-1)

*/

// # include<iostream>
// using namespace std ;
// int Praisedq(int p , int q){
//     if(q==0){
//         return 1;
//     }
//     else{
//     return   p * Praisedq(p , q-1);
//     } 
    
// }
// int main(){
//     int  p , q;
//     cin>>p>>q;

//    cout<< Praisedq(p , q);
// }
/*
time complexity : O(n)
space complexity : O(n)

*/

// =================OPTIMAL SOLUTION ====================
/*
for optimal solution -> 2^4 -> (2^2)^2 -> (2^1)^2 -> (2^0)^2

if q = even :
selfwork : f(p,q/2)

if q = odd
selfwork : p * f(p,(q-1)/2)
*/

// # include<iostream>
// using namespace std ;
// int Praisedq(int p ,int q){
//     int result ;
//     if(q==0) return 1;
       
//     if(q%2==0){
//      result = Praisedq(p , q/2);
//     return result*result;
//     }
//     else{
//          result =    Praisedq( p , (q-1)/2 );
//          return p*result*result;
//     }
// }
// int main(){
//     int p , q;
//     cin>>p>>q;

//     cout<<Praisedq(p , q);

// }

/*
Time complexity = O(log n);
q/2^(k-1) = 1
q = 2^(k-1)   : taking log on both side
loq q = k -1
log q +1 = k

space complexity : 
*/


# include<iostream>
using namespace std ;
int P_raisedQ(int a , int b){
    if(b==0){
        return 1;
    }
    if(b==1){
    return a;
    }

    int ans = P_raisedQ(a,b/2);
    if(b%2==0){
        return ans*ans;
    }
    else{
        return a*ans*ans;
    }
}
int main(){
    int a , b ;
    cin>>a>>b;

   cout<< P_raisedQ(a,b);
}