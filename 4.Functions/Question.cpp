// -----------Finding out the combination and permutation using the function?--------------

// #include <iostream>
// using namespace std;
// int factorial(int num){
//     int fact = 1;
//     for(int i = 1; i <= num; i++){
//         fact *= i;
//     }
//     return fact;
// }
// int combination(int n, int r){
//     return factorial(n) / (factorial(r) * factorial(n - r));
// }
// int permutation(int n, int r){
//     return factorial(n) / factorial(n - r);
// }
// int main(){
//     int n, r;
//     cout << "enter the value of n , r: ";
//     cin >> n >> r;

//     int comb = combination(n, r);
//     int perm = permutation(n, r);

//     cout << "Combination: " << comb << endl;
//     cout << "Permutation: " << perm << endl;

//     return 0;
// }

//-------------------------function inside function ----------------------------

// #include<iostream>
// using namespace std ;
// void England(){
//     cout<<"hello you are in england \n ";
//     return;
// }

// void Australia(){
//     cout<<"hello you are in austraila \n";
//     England();
//     return;
// }
// void India(){
//     cout<<"hello you are in india \n";
//     Australia();
//     return ;
// }
// int main(){
//     India();
//     return 0;
// }

// ------------------------Pascal's Triangle using Function---------------------


/*
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
1 5 10 10 5 1
*/ 

// #include <iostream>
// using namespace std;

// int factorial(int num)
// {
//     int fact = 1;
//     for (int i = 1; i <= num; i++)
//         fact *= i;
//     return fact;
// }

// int combination(int n, int r)
// {
//     return factorial(n) / (factorial(r) * factorial(n - r));
// }


// int main()
// {
//     int m;
//     cout << "enter the value of m: ";
//     cin >> m;

//     for (int i = 0; i <= m; i++)
//     {
//         for (int j = 0; j <= i; j++)
//         {
//             cout << combination(i, j) << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }



/*-NOTED : ------------------------------------------------------------------------------------------------------------------------------
it simple way to print pascal triangle without function


 we calculate nCr value using formula
nCr = n! / r! * (n-r)!
which is time consuming process bcz of factorial calculation
so , we can calulate nCr+1 value using nCr value using below formula bcz always r+1 is added in pascal triangle in each row

nCr+1 = nCr * (n-r) / (r+1)
here first value is always 1 so we can directly print it and then calculate next value using above formula for each row
for column : first *i-j/j+1
---------------------------------------------------------------------------------------------------------------------------------
*/

// # include<iostream>
// using namespace std ;
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;

//     for(int i =0 ; i<=n ; i++){
//         int first =1 ;
//         for(int j = 0 ; j<=i ; j++ ){
//             cout<<first; 
//             first = first*(i-j)/(j+1);
               
//         }
//          cout<<endl;
//         }
       
//         return 0;
//     }
    

//----------------- Swaping two number using functions---------

// #include<iostream>
// using namespace std ;
// void  swap(int &x , int &y){
//    int  temp = x;
//    x = y;
//    y = temp;

// }
// int main(){
//    int a , b; 
// cout<<"enter the value of a";
// cin>>a;
// cout<<"enter the vaue of b";
// cin>>b;

// swap(a,b);
// cout<<"value of a is"<<a;
// cout<<"value of b is "<<b;

//     return 0;
// }


// or if we want to create without using third varibale
// # include<iostream>
// using namespace std ;
// void swap(int &a  , int &b){
//    a = a+b;
//    b = a-b;
//    a = a-b;
// }
// int main(){
//    int x , y;
//    cout<<"enter the value of x,y";
//    cin>>x>>y;

//    swap(x,y);
//    cout<<"the value of a is"<<x;
//    cout<<"the value of b is"<<y;

//    return 0;
// }



//  ==============revise=================================

// # include<iostream>
// using namespace std; 
// int add(int a , int b){
//    int  sum = a+b;
//     return sum;
// }
// int main(){
//     int a , b;
//     cout<<"enter the value of a ,b ";
//     cin>>a>>b;
//    cout<<add(a,b);
    
    
// }
 
// # include<iostream>
// using namespace std ;
// int  print(int &z , int y){
//     z=100;
//     y=99;
    
// }
// int main(){
// int a = 5 ;
// int b =20;

// print(a,b);

// cout<<a<<" "<<b;

// }




// # include<iostream>
// using namespace std ;
//  int main(){
//     int p=5 ;
//     int &q=p;
//     cout<<&p<<endl;
//     cout<<&q<<endl;
//     q = 4;
//     cout<<p;
//  }

