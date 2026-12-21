// Minimu size of subarray sum -> 
// Minimum length of subarray whose sum >= target 

# include<iostream>
# include<vector>
# include<climits>
using namespace std ;
int MinSum(vector<int> &V , int n , int target){
    int low =0 , high = 0 , sum = 0 ;
    int res = INT_MAX ;
    while(high <n){
        sum += V[high];

        while(sum >= target){
            int len = high-low + 1; // Size of Window
            res = min(res,len);
            sum -= V[low];
            low++;
        }
        high++;
    }
    return (res==INT_MAX)? 0 : res ;
}
int main(){
    int n ;
    cin>>n;
    int target ;
    cin>>target;
    vector<int>V;
   
    for(int i=0 ; i<n ; i++){
        int ele;
        cin>>ele;
        V.push_back(ele);
    }
   cout<< MinSum(V , n , target);

}