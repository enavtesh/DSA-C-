
 #include<iostream>
 using namespace std ;
 int main(){

 char c;

 cout<<"enter the value of c";
 cin>>c;

 if(c>='a' && c<='z' ){
     cout<<"the given charcater in lowrcase";
 }
 else if(c>='A'&&c<='Z'){
     cout<<"the given character is in Upeercase";
 }
else if(c >= '0' && c <= '9'){
 cout<< "give character is a digit"<<endl ;
}
 else {
    cout<<"the given character is not an alphabet";

 }
 return 0;
}