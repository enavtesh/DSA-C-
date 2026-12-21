// print number 1 to n
//  # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;

//     for(int i =1 ; i<=n ; i++){
//         cout<<i;
//     }
// }

// # include<iostream>
// using namespace std ;
//  int main(){
//     int n ;
//     cin>>n;

//     for(int i=n ; i>=1 ; i--){
//         cout<<i;
//     }
//  }

// ------------printing the even number form 1 to n---------------------

// # include<iostream>
// using namespace std ;
// void iseven(int n){
//     cout<<"even";
//    for(int i=1 ;i<=n ;i++){
//     if(i%2==0){
//         cout<<i;
//     }
//    }
// }
// void isodd(int n ){
//     cout<<"\n odd ";
//     for(int i=1 ;i<n ; i++){
//         if(i%2 !=0){
//             cout<<i;
//         }
//     }
// }
// int main(){
// int n;
// cout<<"enter the value of n";
// cin>>n;

// iseven(n);
// isodd(n);

// }

//-------------------print number divisible by 5-----------------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int n ;
//     cin>>n;

//     for(int i=1 ; i<=n ;i++){
//         if(i%5==0){
//             cout<<i;
//         }
//     }
// }

//-----------Printing the square from 1 to n--------------------------
// # include<iostream>
// using namespace std ; 
// int main(){
//     int n;
//     cin>>n;
//     int num =0;
//     for(int i=1 ; i<=n ; i++){
//         num = i*i;
//         cout<<num;
//         num++;
//         cout<<endl;
//     }
// }

//-------------Printing the multimpliaction table of number--------------
// # include<iostream>
// using namespace std ; 
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;

//     for(int i=1 ; i<=10 ; i++)
//     {
//         cout<<n*i<<endl;
//     }
// }

//-------------printing the two number between value a to b----------------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int a ,b;
//     cin>>a>>b;
//     for(int i=a ; i<=b ;i++){
//         cout<<i;
//     }
// }

// --------------- sum of given n numbers-----------------------------
// # include<iostream>
// using namespace std ;
//  int main(){
//     int n;
//     cout<<"enter thevalue of n";
//     cin>>n;
//     int a;
//     int sum =0;
//     for(int i=1 ; i<=n ; i++){
//         cin>>a;
//         sum = sum+a;
//     }
    
//     cout<<sum;
//  }

//------------------------Find the product of a digit of a number-------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;
//     int x;
//     int product=1;
//     for(int i=1 ; i<=n ; i++){
//         cin>>x;
//         product = product*x;
//     }
//     cout<<product;
// }

// --------printing the series of number 1,3,5,7,9......-------------

// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;
//     for(int i=1 ; i<=n ; i++){
//      cout<<i*i<<" ";
//     }
// }  
  


// count factors of a number
// # include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;

//     int input;
//     for(int i=1 ; i<=n ; i++){
//         cin>>input;

//     }

//     int x;
//     cout<<"enter the value of x";
//     cin>>x;
//     int count=0;
    
//     for(int i=1 ; i<=n ; i++){
//         if(x%i==0){
//             cout<<i<<" ";
//             count++;
//         }
//         else{
//             cout<<"element was no prsent in input";
//         }
//     }
//     cout<<endl;
//     cout<<"number of factors"<<count;
// }


//  counting the multiple factors of given number 

// # include<iostream>
// using namespace std ;
// int main(){
//     int n ;
//     cout<<"enter the value of n";
//     cin>>n;
//     int num ;
//     for(int i=1 ; i<=n ; i++){
//         cin>>num ;

//         cout<<"factore of number is "<<num<<" ";
//         for(int j=1 ; j<=num ; j++){
//             if(num%j==0){
//                 cout<<j;
//             }
//         }
//         cout<<endl;

//     }
// }

// Count how many prime numbers between 1 to N


// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter the value of n: ";
//     cin >> n;

//     if (n < 2) {
//         cout << 0;
//         return 0;
//     }

//     int count = 0;

//     for (int i = 2; i <= n; i++) {
//         bool isPrime = true;

//         for (int j = 2; j * j <= i; j++) {
//             if (i % j == 0) {
//                 isPrime = false;
//                 break;
//             }
//         }

//         if (isPrime) {
//             count++;
//             cout<<i<<" ";
//         }
//     }
//     cout<<endl;

//     cout << count;
//     return 0;
// }
