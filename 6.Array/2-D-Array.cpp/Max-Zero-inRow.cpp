//  give a boolean 2-D array , where each row is sorted, find the row with the maximum number of 1's

/*
LOGIC:-
1. Start from the top-right corner of the matrix.
2. complexity : o(n+m);
3. row = 0 , col = m-1;
4. where we stre the data which is "and" (varibale ) = -1 bc'z if all the matrix element becomes 0 then it 
will return -1 as ouput which means there is no row with 1's in it.

5. if(row < n && col >=0) , then ans = arr[i][j] , col -- (the column is updated not reset)
*/

# include<iostream>
using namespace std ;
# include<vector>
int maxOnes(vector<vector<int>> &arr , int n  , int m){
    int rows = 0;
    int col = m-1;
    int ans = -1;

    while(rows<n && col>=0){
        if(arr[rows][col]==1){
            ans = rows;
            col--;
        }
        else{
            rows++;
        }
    }
    return ans;
}
int main(){
   
    vector<vector<int>> arr ={
        {0,0,0,1},
        {0,0,1,1},
        {0,1,1,1},
        {0,0,0,1}
    };

    int n = arr.size();
    int m = arr[0].size();

    int res = maxOnes(arr , n ,m);

    cout<<"Row having maximum no' of Ones is "<<res;

    return 0;
}

