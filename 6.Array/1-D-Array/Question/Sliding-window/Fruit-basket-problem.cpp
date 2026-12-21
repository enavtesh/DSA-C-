/*  we have a basket and we have to put fruits in it. we can only put at most 2 distinct types of fruit
  in the basket  we have to find the maximum number of fruits we can put in the basket .

  */
# include<iostream>
using namespace std ;
# include<vector>
# include<unordered_map>

int MaxFruits(vector<int> &V , int n , int k){
    unordered_map<int,int>mp;
    int low = 0 , Max_length = 0;

    for(int high = 0 ; high<n ; high++){
        mp[V[high]]++;
        
        while(mp.size()>k)
        {
            mp[V[low]]--;

            if (mp[V[low]] == 0)
            {
                mp.erase(V[low]);
            }
            low++;
        }

        if(mp.size() <= k){
            int length = high - low+1;

            Max_length = max(Max_length , length);
        }
    }
    return Max_length;

}
int main(){
    int n;
    cin>>n;
    int k;
    cin>>k;
    vector<int>V;
    for(int i=0 ; i<n ; i++){
      int ele;
      cin>>ele;
      V.push_back(ele);
    }
   cout<< MaxFruits(V , n , k);

   return 0;

}