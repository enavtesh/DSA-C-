/*
SPiral of matrix : 
in spiral of matirx we use 4 pointers 
-> left , right , top , bottom

Direction	Loop Variable
Left → Right	j
Top → Bottom	i
Right → Left	j
Bottom → Top	i
*/

# include<iostream>
using namespace std ;
int main(){
    int m,n;
    cin>>m>>n;
    int arr[m][n];
    for(int i=0 ; i<m ; i++){
        for(int j=0 ; j<n ; j++){
            cin>>arr[i][j];
        }
    }

    // before spiral 
    for(int i=0 ; i<m ; i++){
        for(int j=0 ; j<n ; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    // main code
    int left =0  , right = n-1 , top = 0 , bottom = m-1;
    
    while(top<=bottom , left<=right){
        
        for(int j=left ; j<=right ; j++){
            cout<<arr[top][j]<<" ";
        }
        top++;

        for(int i= top ; i<=bottom ; i++){
            cout<<arr[i][right]<<" ";
        }
        right--;
        if(top<=bottom){
            
            for(int j=right ; j>=left ;j--){
                cout<<arr[bottom][j]<<" ";
            }
               bottom--;
        }
        if(left<= right){

            for(int i=bottom ; i>=top ;i--){
                cout<<arr[i][left]<<" ";
            }
            left++;
        }
    }
}