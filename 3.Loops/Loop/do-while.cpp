//  printing the sum of n number

# include <iostream>
using namespace std ;
int main(){
    int n , num , sum =0 ;
    cout<<"enter the value of n ";
    cin>>n ;
do{
    cout<<"num";
    cin>>num;
    sum = sum + num ;
    num --;
    
}
while(n>0);
cout<<"the sum of n number is "<<sum ;
return 0; 
}



