//  armstrong number => when do its cube of that number we get retrun the same number
//  ex : 371 = 3^3 + 7^3 + 1^3 = 371

# include<iostream>
using namespace std ;
 int main(){
    int n ;
    cout<<"enter the value of n";
    cin>>n;
    int duplicate = n;
    int sum =0;
    if(n=0 && n<0 && n%10==0){
        cout<<"given number is NOT armstrong number";
    }
    while(n>0){
        
        int lastdigit = n%10;
        sum = sum+(lastdigit*lastdigit*lastdigit);
        n=n/10;
    }
    if(sum==duplicate){
        cout<<"givn number is armstrong number";
 }
 else{
    cout<<" It is not  armstrong number";
 }

 }



