# include<iostream>
# include<vector>
using namespace std ;
int main(){
    vector<int>nums = {-2,1,-3,4,-1,5};
    int size =nums.size();
    int ans = 0 ;
    int best_ending = 0;

    for(int i=1 ; i<size ;i++){
        int v1 = best_ending+nums[i];
        int v2 = nums[i];

        best_ending = max(v1,v2);
        ans = max(ans,best_ending);

    }
    cout<<ans;
}