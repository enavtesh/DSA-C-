# include<iostream>
using namespace std ;
void update(int **p2){
   // p2 = p2+1 ; //no change the value was going to be update only in update function rather then main fun

   //*p2 = *p2 + 1; // the pointer p value is going to update
     
   //**p2 = **p2+1; // the  value of i going to be updated
}  
int main(){
    int i=5 ;
    int *p = &i ;
    int **p2 = &p;

    // //  they giving the adress of p and p2;
    // cout<<&i<<endl;
    // cout<<p<<endl;
    // cout<<p2<<endl;

    // // if want to get the value 
    // cout<<*p<<endl;
    // cout<<*p2<<endl; //it gives the adress of the p pointer
    // cout<<**p2<<endl;
    // cout<<**p2+1<<endl;

    // // want to print the adress where the value is present
    // cout<<&i<<endl;
    // cout<<p<<endl;
    // cout<<*p2<<endl;

    // cout<<&p<<endl;
    // cout<<p2<<endl;

    // //===========we were going to update the value and check them the value will going to update or not 
    // cout<<"before update "<<i<<endl;
    // cout<<"beforeupdate "<<p<<endl;
    // cout<<"before update "<<p2<<endl;
    // update(p2);
    // cout<<"after "<<i<<endl;
    // cout<<"after "<<p<<endl;
    // cout<<"after "<<p2<<endl;

    // ====================kya hum pointer m direct value update kar sakte h ya nhi============

    int *ptr = 0 ; //null pointer
    
    cout<<ptr<<endl; //yes we can directly insert the value indie the p 

    //===can we update these value=====
    *ptr = i;
    cout<<*ptr<<endl;// no it wil give an error
    //==but==
    ptr = &i ;
    cout<<*ptr<<endl; //yes it will give the value of i

    
}
