//  Pattern printing

/*----------------Noted-------------------
 for pattern printing we use nested loops :-

 -> outer loop for rows
 -> inner loop for columns
  -------------------------------------

1) for printing solid rectangle

   n -> number of rows
   m -> number of columns

2) for printing triangle

   n -> number of rows
-------------------------------------

   */

// ------------------Solid Rectangle----------------------------

/*  1) 
 ******
 ******
 ******
 
 */
// # include <iostream>
// using namespace std ;
// int main (){
//     int n , m ;
//     cin>>n>>m;

// for(int i=1 ; i<=n ; i++){
//     for(int j=1 ; j<=m ; j++){
//         cout<<"*";
//     }
//     cout<<endl;
// }
// return 0;
// }

/* 2)
 ******
 *    *
 *    *
 ******
 */
// # include <iostream>
// using namespace std ;
// int main (){
//     int n , m ;
//     cin>>n>>m;

//     for(int i=1 ; i<=n ; i++){

//             for(int j=1 ; j<=m ; j++){
//                if(i==1 || j==1 || i==n || j==m) {
//                 cout<<"*";

//             }
//        else {
//         cout<<" ";
//        }
//     }

//        cout<<endl;

//     }
// return 0;
// }

// ------------------Traingle----------------------------------

/* 3)   
 *
 **
 ***
 ****
 */

// # include <iostream>
// using namespace std ;
// int main(){
//    int n ;

//    cin>>n;

//    for(int i = 1; i<=n ; i++){

//       for(int j=1 ; j<=i ; j++){
//          cout<<"*";
//       }
//       cout<<endl;
//    }
//    return 0;
// }

//---------------------------NOTED------------------
/*
agar ulta banan rhe hu tuh sirf i ki value ko change krdo kam hujayega it always work

for ex:
for(i=n ; i>=1 ; i--)

*/

/* 4) 
 ****
 ***
 **
 *
 
 */

// # include<iostream>
// using namespace std ;
// int main (){
//    int n ;
//    cout<<"enter teh value of n";
//    cin>>n ;
//    for (int i =1 ; i<=n ; i++){

//       for (int j= 1 ; j<=n-i+1 ; j++ ){
//          cout<<"*";

//       }
//       cout<<endl;
//    }
//    return 0;
// }

// --------------------------PYRAMID-----------------

/* 5)  
   *
  ***
 *****
*******
 */

// # include<iostream>
// using namespace std ;
// int main(){
//    int n ;
//    cout<<"enter the value of n";
//    cin>>n;

//    for(int i =1 ; i<=n ; i++){     //for outer loop (rows) => 1 to n
//       // for inner loop(column) we have to divide into two parts

//       // 1) for spaces :- 1 to n-1;
//       for(int j=1 ; j<=(n-i); j++){
//           cout<<" ";
//            }
//           // 2)for stars printing : 1 to 2*i-1
//           for(int j =1 ; j<=(2*i-1) ; j++){
//             cout<<"*";
//          }

//       cout<<endl;
//    }

//    return 0;
// }

/*
   6)   *******
         *****
          ***
           *
*/

// similar to above just change the outer loop

// # include<iostream>
// using namespace std ;
// int main(){
//    int n ;
//    cout<<"enter the value of n";
//    cin>>n;

//    for(int i =n ; i>=1 ; i--){     //for outer loop (rows) => 1 to n
//       // for inner loop(column) we have to divide into two parts

//       // 1) for spaces :- 1 to n-1;
//       for(int j=1 ; j<=(n-i); j++){
//           cout<<" ";
//            }
//           // 2)for stars printing : 1 to 2*i-1
//           for(int j =1 ; j<=(2*i-1) ; j++){
//             cout<<"*";
//          }

//       cout<<endl;
//    }
//    return 0;
// }

/* 7) Hollow Pyramid

        *
       * *
      *   *
     *******
*/
#include <iostream>
using namespace std;
int main()
{
   int n;
   cout << "enter the value of n";
   cin >> n;
   for (int i = 1; i <= n; i++)
   { // for n rows ke liye

      for (int j = 1; j <= (n - i); j++)
      { // for spaces print krne k liye
         cout << " ";
      }
      for (int j = 1; j <= (2 * i - 1); j++)
      {
         if (j == 1 || j == (2 * i - 1) || i == n)
            cout << "*";

         else
            cout << " ";
      }
      cout << endl;
   }

   return 0;
}