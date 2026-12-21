//  convert number to binary code
//  (13)base 2 -> converting into binary we have to dividie until it end up to 1

# include<iostream>
# include<string>
# include<algorithm>
using namespace std ;
string BitManipulation(int n){

    string res = "";
    while(n!=1){
        if(n%2==1){
            res + = '1';
        }
        else{
            res + ='0';
        }
        n/2;
    }
    return reverse(res);
}
using namespace std ;
int main(){
    int n ;
    cin>>n;

   cout << BitManipulation(n);
}