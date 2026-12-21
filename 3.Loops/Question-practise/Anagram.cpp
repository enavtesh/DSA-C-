// checking the anagram
# include<iostream>
using namespace std ;
int main(){
    string a = "listen";
    string b = "silent";

    vector<int>freq(10 , 0);

   for(char ch :a){
    freq[ch-'a']++;
   }
   for(char ch :b){
    freq[ch-'b']--;
   }

   for(int x : freq){
    if(x!=0){
        cout<<"it is not an anagram";
    return 0;
    }
    
   }
   cout<<""
}