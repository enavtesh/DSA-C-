//  sum of number using function

# include<iostream>
using namespace std ;

int sum(int &x , int &y){
    return x+y;
}
int main(){
    int a,b;
    cout<<"enter the value of a, b";
    cin>>a>>b;
   int addition = sum(a,b);
cout<<addition;
return 0;
}
