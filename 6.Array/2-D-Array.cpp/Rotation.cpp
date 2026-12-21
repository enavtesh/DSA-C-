// Rotation of an array 
/*
=====LOGIC============

step 1 : taking the transpose a matrix  [ARR] = [ARR]^T
step 2 : SWAP first and last column of an array 

*/

# include<iostream>
using namespace std ;
int main(){
    int m , n;
    cin>>m>>n;
    int arr[m][n];
    for(int i=0 ; i<m ; i++){
        for(int j=0 ; j<n ; j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    cout<<"Before rotation"<<endl;
    for(int i=0 ; i<m ; i++){
        for(int j=0 ; j<n ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;

    }
    cout<<endl;

    int newarr[n][m];
    for(int i=0 ; i<n; i++){
        for(int j=0 ; j<m ; j++){
            newarr[i][j] = arr[j][i]; 
        }
    }
for(int i=0 ; i<n ; i++){
    int temp = newarr[i][0];
    newarr[i][0] = newarr[i][m-1];
    newarr[i][m-1] = temp;
}

cout<<" After rotation "<<endl;

for(int i=0 ; i<n ; i++){
    for(int j=0 ; j<m ; j++){
         cout<< newarr[i][j]<<" ";
    }
    cout<<endl;
}

}