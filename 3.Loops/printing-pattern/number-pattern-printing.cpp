

/*
 1234567
 2345671
 3456712
 4567123
 5671234
 67812345
 789123456
*/

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;

//     cout << "enter the value of n ";
//     cin >> n;
//     for (int i = 1; i <= n; i++)
//     { // for rows (1 to n )

//         // for column which is also equal to n (m=n) but it start accr to ROW NO' (j=i to n)
//         for (int j = i; j <= n; j++)
//         {
//             cout << j;
//         }
//         // after completing upto n number it genrates new no from (1 to i-1)
//         for (int j = 1; j <= i - 1; j++)
//         {
//             cout << j;
//         }
//         cout << endl;
//     }
//     return 0;
// }

// --------------------------------------------------------------


/*
    1 2 3 4 5 6
    1         6
    1         6
    1 2 3 4 5 6


*/
// # include <iostream>
// using namespace std ; 
// int main(){
// int n , m ; 
// cout<<"enter the value of n , m";
// cin>>n>>m ;

// for (int i =1 ; i<=n ; i++){
    
//     for ( int j =1 ; j<=m ; j++){
//         if(j==1 || j==m || i==1 || i == n)
//         cout<<j;
//         else{
//             cout<<" ";
//         }
//     }
//     cout<<endl ;
// }
// return 0;
// }



// --------------------------------NOTED----------------------------
/*agar kabhi " 2 pattern " (like 1 or 2) bar bar print hu rhe ho to|
 tab hum odd even concept ka use krenge                            |
 (i+j)%2==0                                                        |                                                    
 EX :                                                              |
    i+j  agar even((i+j)%2==0) hua to 1 print krdo                 |
    agar odd ((i+j)%2!=0) hua to 2 print krdo                      |                                                   
 */ //-------------------------------------------------------------

/* 
   1 2 1 2 1
   2 1 2 1 2
   1 2 1 2 1
   2 1 2 1 2
   1 2 1 2 1

*/

// # include <iostream>
// using namespace std ;
// int main(){
//     int n ,m ;
//     cout<<"enter tha value of n  , m ";
//     cin>>n>>m;

//     for(int i =1 ; i<=n ; i++){
        
//         for(int j=1 ; j<=m ; j++){
//             if((i+j)%2==0)
//             cout<<1;
//             else
//             cout<<2;
//         }
//         cout<<endl;
//     }
// return 0;
// }

// -------------------------------------------------------------------------------

/* 
   1
   12
   123
   1234
   12345
*/


// # include<iostream>
// using namespace std ;
// int main(){
//     int n ;
//     cout<<"enter the value of n ";
//     cin>>n ;

//     for(int i =1 ; i<=n ; i++){
        
//         for(int j =1 ; j<=i ; j++){
//             cout<<j;
//         }
//         cout<<endl ;
//     }
// }

// --------------------------------------------------------------
/*
   4321
   321
   21
   1

*/

// # include<iostream>
// using namespace std ;
// int main(){
//     int n ;
//     cout<<"enter the value of n ";
//     cin>>n ;

//     for(int i = n ; i>=1 ; i--){
        
//         for(int j =i ; j>=1 ; j--){
//             cout<<j;
//         }
//         cout<<endl ;
//     }
// return 0;
// }


// -------------------------------------------------------------------
/* 
   54321
   5432
   543
   54
   5

*/

// # include<iostream>
// using namespace std ; 
// int main(){
//     int n ;
//     cout<<"enter the value of n ";
//     cin>>n ;

//     for(int i=1 ; i<=n ; i++){

//         for (int j=n ; j>=i; j--){
//             cout<<j;
//         }
//         cout<<endl ;
//     }
//     return 0;
// }

/*
    1
   121
  12321
 1234321
*/



# include<iostream>
using namespace std ;
int main(){
    int n,m ; 
    cout<<"enter the value of n , m";
    cin>>n>>m;

    for(int i =1 ; i<=n ; i++){

        // printing spaces 
        for(int j=1 ; j<=n-i ; j++){
            cout<<" ";
        }
        for(int j=1 ; j<=i ; j++){
            cout<<j;
            
        }
        for (int j=i-1 ; j>=1 ; j--)
        {
            cout<<j;
        }

        
        cout<< endl;
    }
}