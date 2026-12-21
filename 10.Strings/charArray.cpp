# include<iostream>
using namespace std ;
int getLength(char name[]){
    int count =0 ;
    for(int i=0 ; name[i]!='\0';i++){
        count++;
    }
    return count;
}
int main(){

    char name[20];
    cout<<"enter your name "<<endl;
    cin>>name;

    cout<<" your name is "<<name<<endl;
    
    // only print Na it stops at index 2
    // name[2]='\0';
    // cout<<name<<endl;   

    // caculate Length 
    cout<<"Length of String "<<getLength(name);  

}

/*=========== NOTED========================
 1) if you take input in char array do not use of :-
  spaces / tab / newline / enter 

 2) if there is any null char then it will immidiately stop => '\0'

 3) we dont need to use the size of char array because we have to calculate the loop until '\0'
*/
