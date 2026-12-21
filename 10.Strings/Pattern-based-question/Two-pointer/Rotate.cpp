# include<iostream>
using namespace std ;
bool rotate(string s , string goal){
    int left = 0 , right = s.length()-1;

    while(left<right){
    if(s[left]-'0'<s[right]-'0'){
        int temp = s[left];
        s[left++] = s[right];
        s[right--] = temp;
         }
        if(s == goal){
            return true;
        }
        else{
            return false;
        }
}
}
# include<string>
int main(){
    string s ;
    cin>>s;

    string goal = "bcdea";

    cout<<rotate(s , goal);

}