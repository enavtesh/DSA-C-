//  calculate the sum of n given number using recusrsion 
# include<iostream>
using namespace std ;
int Sum(int n){
    
    if(n>=0 && n<=9) return n;
   return (n%10) + Sum(n/10);
    
}
int main(){
    int n ;
    cin>>n;
    cout << Sum(n);
}

