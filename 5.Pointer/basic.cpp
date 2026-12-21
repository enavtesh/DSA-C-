// basics of pointer
# include<iostream>
using namespace std ;
int main(){
    /* 
    Imortant Formula :

    arr[i] = *(arr+i);

    i[arr] = *(i+arr);
    */

    // int arr[]={1,2,6};
    // int size = 3;
    // cout<<"1st"<<*arr <<endl ;  //it locate the first position of an array 
    // cout<<"2nd"<<*arr+1<<endl;  //it locate the next position of an array 
    // cout<<"3rd"<<*(arr+1)<<endl;
    // cout<<"4th"<<(*arr)+1<<endl;
    // cout<<"5th"<<*(arr+(size-1))<<endl;
    
    // int i = 2;
    // cout<<"7th"<< i[arr]<<endl;   //it give the 3rd value of the of arr


    // ================if we calculating the size of array and ptr ==========

    // int temp[10]={1,2,4};
    // cout<<sizeof(*temp)<<endl;
    // cout<<sizeof(&temp)<<endl;
    // int *ptr = &temp[0];
    
    // cout<<sizeof(temp)<<endl;

    // cout<<sizeof(ptr)<<endl;
    // cout<<sizeof(*ptr)<<endl;
    // cout<<&temp<<endl;
    // cout<<&ptr<<endl;
    // cout<<&(*ptr)<<endl;



    // ========about adress of arr and ptr=================
    /*
    =====NOTED====
    the adress or array and ptr will be same but if we want to findout the ptr address we use &ptr 
    */
//    int array[10] = {1, 2, 3};

// cout << &array[0] << endl;
// cout << &array << endl;
// cout << array << endl;
// cout<< &array[1] <<endl;

// int *p = &array[0];

// cout << p << endl;
// cout << *p << endl;
// cout << &p;



/*========= can we chnage the address of arr and ptr =====

//====NOTED============
we can change the address of ptr but we can't chnage the addres  of arr

Explain: 
we can chnage the starting address of and pointer but in case of array we can't do it we can simply
printout it's address

*/
// int arr[10] = {1,2,4,5};
 
// arr = arr+1;    //shows error
// cout<<arr<<endl;
// cout<<arr +1<<endl;  //it will shows the 2nd value address prsent in array

// int *ptr = &arr[0];
// cout<<ptr<<endl;
// ptr = ptr+1;
// cout<<ptr<<endl;



//  =========== if the given size of an arr is lesser then accessing element address ============
// int arr[1] = {2};
// cout<<arr<<endl;

// cout<<arr[10]<<endl; //garbage value
// cout<< &arr[10]<<endl; // print address = current adress + (size of arr * size of datatype)
// cout<<arr +10<<endl; // it also gives an adress 



// int *ptr = &arr[0];
// cout<<ptr<<endl;
// ptr = ptr+10; 
// cout<<ptr<<endl;




}