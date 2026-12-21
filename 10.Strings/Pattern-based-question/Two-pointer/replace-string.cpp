//  we have to replace the spaces wih @40 string 

// # include<iostream>
// # include<string>
// # include<algorithm>
// using namespace std ;
// int main(){
//     string s ;
//     getline(cin , s);
//     int  n = s.length();

//     string temp;
//     for(int i =0 ; i<n ; i++){
      
//        if(s[i]==' '){
//         temp.push_back('@');
//         temp.push_back('4');
//         temp.push_back('0');
//        }
//        else{
//         temp.push_back(s[i]);
//        }
//     }
//     cout<<temp;

// }

// ==================using replace function========================
// 🔹 1. Basic Syntax

// str.replace(pos, len, newStr);
// ✔ Meaning:
// pos → starting index
// len → number of characters to remove
// newStr → string to insert  

// here is will work if only 1 extart spaces 
// if there is k spaces then time complexity O(k*n )=> O(n^2)


# include<iostream>
# include<string>
# include<algorithm>
using namespace std ;
int main(){
    string s ;
    getline(cin,s);
    int size = s.length();

// ====if multiple spaces prsent between them====
int i=0;
   while(i < s.length()){
        if(i > 0 && s[i] == ' ' && s[i-1] == ' '){
            s.erase(i, 1);
        }
        else{
            i++;
        }
    }

    for(int i =0 ; i<size ; i++){
     if(s[i]==' '){
        s.replace(i , 1 , "@40");
        i += 2;
     }
     else{
        i++;
     }

    }
    cout<<s;
   }
