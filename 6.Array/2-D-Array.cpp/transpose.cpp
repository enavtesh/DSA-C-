
// write aprogram to display the transpose of a matirx 
// HINT :-
// transpose [m][n] = arr[n][m]
/* ====================NOTED================================
if the matrix size is nxn so we dont need to create new array 
if the matric size is mxn then we have to create new array 

*/


# include<iostream>
using namespace std ;
int main(){
    int m ,n ;
    cin>>m>>n;
    int arr[m][n]=
    {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    int newarr[n][m];
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            newarr[i][j] = arr[j][i];
        }
    }

for(int i=0 ; i<n ; i++){
    for(int j=0 ; j<m ; j++){
        cout<<newarr[i][j]<<" ";
    }
    cout<<endl;
}
return 0;
}