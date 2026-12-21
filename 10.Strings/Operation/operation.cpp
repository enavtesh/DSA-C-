# include<iostream>
using namespace std ;
int main(){
    string str = " hello Navtesh ";
    // ================acccesing the ele ================
    
    // 1) method using index 
    cout<<str[2]<<endl;
    // 2) method using " .at( startindex[] , endindex[] )  " function 
     cout << "Character at index 6: " << str.at(6) << endl;

    // =========length of string ==================
    //1) using strlen() ;
    cout<<str.length()<<endl;

    // 2) using strsize();
    cout<<str.size()<<endl;

    //===============concatenation of the string===============

    // 1) using + opertaor
    // The + operator creates a new string   , 
    string str1 = " hello" , str2 = "Navtesh";
    string result = str1+str2;
    cout<<result<<endl;

    // 2) using "  append()  "  function
    //  while append() modifies the existing string in place , it always modify the string at the end
    // time complexity O(n+m)
    string result2= str1;
    result2.append(str1);
    cout<<result2<<endl;

    //===========Modifying string ========================
    
    // Push opetraion : used to add char at the end of string 
    str1.push_back('2');
    cout<<str1<<endl;

    // PoP operation : used to remove char at the end
    str2.pop_back();
    cout<<str2<<endl;

    // Inserting the element in b/w/start/end of the string 
    str.insert(5 , "bye");
    cout<<str<<endl;

    // Erase the element from the string 
    // str.erase(starting index , no element delete)
    str.erase(5 , 2);
    cout<<str<<endl;

    //================substring : ============
    // taking the part of the string 
    str.substr(3,5);
    cout<<str<<endl;

    // ================ reverse========
    //  reverse function used to reverse the string 
    str.reverse(s.begin() , s.end());
    cout<<str<<endl;

    //==================== sorting ============
    //  it is used to sorted the elemnt in the string 
    str.sort(s.begin() , s.end());

}