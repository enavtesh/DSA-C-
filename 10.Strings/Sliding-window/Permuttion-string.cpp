/*  permuation in string given s1 is substring and s2 is string we have to find if s1 is 
 permuation of substring of s2

 */

 # include<iostream>
 # include<string>
  using namespace std ;
  bool isFreqSame(int freq1[26] , int freq2[26]){
    for(int i=0 ; i<26 ; i++){  // T.C = O(n) and S.C = O(1)
        if(freq1[i]!=freq2[i]){
            return false;
        }
    }
    return true;
  }

 bool checkPermutation(string s1 ,string s2 ){
    int freq[26] = {0};

    for(int i =0 ; i<s1.length() ; i++){
        freq[s1[i]-'a']++;
    }
    int windowSize = s1.length() ; 
    int windowFreq[26] = {0};
    for(int i =0 ; i<s2.length() ; i++){
        int  windIdx = 0 , idx = 0;

        while(windIdx<windowSize && idx < s2.length() ){
            windowFreq[s2[i]-'a']++;
            windIdx++ , idx+  +;
        }
        if(isFreqSame(freq , windowFreq)){
            return true;
        }
    }
    return false;
}

 int main(){
    string s1 , s2 ;
    s1 = "ab";
    s2 = "bcdebacb";

    if(checkPermutation(s1,s2)){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
 }

