# include<iostream>
using namespace std ;
# include<string>
# include<algorithm>
string LargestOdd(string s ){
      if((s.back() - '0') % 2 != 0){
            return s;
        }

        // check from right side
        for(int i = s.size() - 1; i >= 0; i--){
            if((s[i] - '0') % 2 != 0){
                return s.substr(0, i + 1);
            }
        }

        return "";
    }
int main(){
    int q ;cin>>q;
    while(q--){
    string s ;
    getline(cin , s);

        cout << LargestOdd(s) << endl;
    }

}