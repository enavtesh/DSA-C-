
// ===========cheching the palindromr or not ==============

// # include<iostream>
// using namespace std ;
// bool isPalindrome(char s[] ){
//     int length = 0;
//         for(int i=0 ; s[i]!='\0' ; i++){
//             length++;
//         }
//         int start = 0 , end = length-1;
//         while(start<=end){
//             if(s[start]!=s[end]){
//                 return 0;
//             }
//             else{
//                 start++;
//                 end--;
//             }
//         }
//         return 1;
// }
// int main(){
//     char s[20];
//     cin>>s ;

//   cout<<isPalindrome(s);
// }

// for uppercase to lower case

# include<iostream>
using namespace std ;

bool checkPalindrome(char ch[] ){
          int length=0 ;
    for(int i =0 ; ch[i]!='\0';i++){
        length++;
    }
    int s = 0 , e = length-1;
    while(s<e){
        if(!isalnum(ch[s])) {
            s++;
            continue;
        }
        if(!isalnum(ch[e])){
            e--;
            continue;
        }
        if(tolower(ch[s])!=tolower(ch[e])){
            return 0;
        }
        
        else{
            s++;
            e--;
        }
    }
    return 1;
    }

int main(){
    char ch[20];
    cin>>ch;
  
    cout<<checkPalindrome(ch);

}