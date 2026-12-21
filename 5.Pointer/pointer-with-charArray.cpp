# include<iostream>
using namespace std ;
int main(){
    // int arr[5] = {1,2,3,4,5};
    // char ch[6] = "abcde";

    /* ==========NOTED================
    the implementation of accessing the integer arr and char array will be different 
    => if we print arr = address
    => if we print ch = whole string value; 
    => after creating a pointer value if we tried to print p it will also print whole char array

    */

    // cout<<arr<<endl;    //printing the adress of the first value ;
    // cout<<ch <<endl;    //printing the whole ch value vc's the implementation is different 
    // cout<<ch+1<<endl;   // it will print from next value of an char array

    // cout<<ch+10<<endl;  // it will give random value or empty spaces or sometimes code become crashes;

    // char *pt = &ch[0];
    // cout<<pt<<endl;
    // cout<<pt+1<<endl;   // it will also print from nect value
    // cout<<pt+10;        //similar it will give any value or empty spaces 

    // =====if we tried to printout the char value using pointer=============
     
    // char ch[6] = "abcde";
    // char c[5] = "abcx";
    // char cha[4] = "abc" ;

    char temp= 'z';
    char *p = &temp;
/*print out z value and after that it will print out the random value upto null value
  */  
    cout<<p<<endl; 
    cout<<*p<<endl;

}