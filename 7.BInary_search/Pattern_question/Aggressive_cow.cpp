/*
 two cows in the given stalls
 and then use binary search to find the maximum minimum distance
  between two cows in the given stalls.
*/
# include<iostream>
# include<vector>
using namespace std ;
int function(vecotr<int>&stalls , int n , int k , int mid){
    int cow =1 ;
    int psoition = stalls[0];
    for(int i=1 ; i<=n ; i++){
        int distance = stalls[i]-position;

        if(distance<mid)
        continue;
        else{
            cow++;
            position = stalls[i];
        }
    }
    if(cow<k){
        return false;
    }
    else{
        return true ;
    }
}
int aggressive(vecotr<int>&stalls , int k ){
    int n = stalls.size();
    int low = 0;
    int high = stalls[n-1] - stalls[0];
    int res = -1;
    while(low<=high){
        int mid= low+(high-low)/2;
        if(function(stalls ,n , k , mid)){
            res = mid;
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return res ;
}
int main(){
    vecotr<int>stalls()={1,2,4,8,9};
    int k ;
    cin>>k;
    int result = aggressive(stalls , k);
    cout<<result;
}