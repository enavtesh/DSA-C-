#include<iostream>
#include<vector>
using namespace std;

int matrixSum(vector<vector<int>>& V, int n, int m){
    
    int l1 = 1, r1 = 1;
    int l2 = 2, r2 = 2;

    int sum = 0;

    for(int i = r1; i <= r2; i++){        // rows
        for(int j = l1; j <= l2; j++){    // columns
            sum += V[i][j];
        }
    }

    return sum;
}

int main(){
    int n = 3, m = 4;

    vector<vector<int>> v = {
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12}
    };

    cout << matrixSum(v, n, m);

    return 0;
}