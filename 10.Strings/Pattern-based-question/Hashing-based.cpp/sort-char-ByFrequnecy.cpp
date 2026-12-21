//  sorting the char by frequency 

# include<iostream>
# include<string>
# include<algorithm>
using namespace std ;
bool cmp (char a , char b){
     int freq[30] ;
    if(freq[a -'a']== freq[b -'b']){
        return a <b;
    }
    return freq[a]>freq[b]
}
int main(){
    string s ;
    getline(cin , s)

   

    for(int i=0 ; i<s.legnth() ; i++){
        freq[s[i]-'a']++;
    }

     sort(s.begin() , s.end() , cmp);


}