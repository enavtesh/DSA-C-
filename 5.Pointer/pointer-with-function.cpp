# include<iostream>
using namespace std ;
void print(int *ptr){
    cout<<*ptr<<endl;
}
void update(int* ptr) {
    *ptr = *ptr + 1;
}
int main(){
   int temp = 6 ;
   int *ptr =  & temp ;
   
   print(ptr);
   cout<<"before update"<<*ptr<<endl;
   update(ptr);
   cout<<"after update"<<*ptr<<endl;

}