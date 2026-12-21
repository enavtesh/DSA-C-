//  couting the number of times the maximum element is present in the string 

//  we used map to get the frequency of an repeating char 

# include<iostream>
# include<string>
# include<algorithm>
# include<unordered_map>
using namespace std;

int main(){
string s ;
getline(cin  , s);

unordered_map<char , int> mp;
int max = 0;
char ans;
for(int i =0 ; i<s.size() ; i++){
      if(s[i]==' '){
        continue;
    }
    mp[s[i]]++;
  
    if(mp[s[i]]>max){
        max = mp[s[i]];
        ans = s[i];
    }

}
cout<<ans<<" "<<max;


}