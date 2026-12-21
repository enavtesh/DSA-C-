// give an integer n , return the first n rows of a pascal traingle 
/*
    1
   1 1
  1 2 1
 1 3 3 1
1 4 6 4 1

*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<vector<int>> triangle(n);

    for(int i=0;i<n;i++){
        triangle[i].resize(i+1);

        triangle[i][0] = 1;
        triangle[i][i] = 1;

        for(int j=1;j<i;j++){
            triangle[i][j] = triangle[i-1][j-1] + triangle[i-1][j];
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<triangle[i].size();j++){
            cout << triangle[i][j] << " ";
        }
        cout << endl;
    }
}

