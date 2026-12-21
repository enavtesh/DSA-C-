// Q1 conversion of decimal to binary using array 

// # include<iostream>
// using namespace std ;
// int main(){
//     int decimal = 23456;
//     int binary [50];   // here we store the bits using array decleration 
//    int  i = 0;  

//     while(decimal>0){
//         binary[i] = decimal%2;
//          decimal = decimal/2;
//         i++;
//     }
    

//     // reversing the binary value
//     for(int j =i-1 ; j>=0 ; j--){
//         cout<<binary[j];
//     }
   
//     return 0;

// }

// # include<iostream>
// using namespace std ;
// int main(){
//     int arr[]={1,2,3,4,5,6,7,8};
//     int size = sizeof(arr)/sizeof(arr[0]);
//     for(int i= 0 ; i<size ; i++){
//         cout<<arr[i];
//     }
//     return 0;
// }

//  Using foreach loop

# include<iostream>
using namespace std ;
int main(){
int arr[5];
    for(int ele: arr){
        cout<<ele<<endl;
    }

    return 0;
}

