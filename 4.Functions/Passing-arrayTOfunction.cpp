//  To passing an array to function we pass through pass by refrences 

//  passing the (arrayname , size) when we try to call the function 
//  ex : print(arr, size); where size =5;

// # include<iostream>
// using namespace std ;
// void print(int a[],int size){
//     for(int i=0 ; i<size ; i++){
//         cout<<a[i]<<" ";
//     }
//        cout<<endl;
//     a[3]=100;
// }

// //=========void set_array(parameter 1 , Parameter 2) : it is used to modify the array value =============
// void set_array(int arr[] ,int size){
    
//     for(int i=0 ; i<size ; i++){
//         arr[i] += 5 ;
//         cout<<arr[i]<<" ";
//     }
 
// }

// //======CONST :if we use const before the paramter passing then we can't change an array==================
// void printArray(const int a[],int size){
//     for(int i=0 ; i<size ; i++){
//         cout<<a[i]<<" ";
//     }
//     cout<<endl;
    // a[2]=54;        //(shows error bcz we use const variable so we can not modify our array)
// }

// int main(){
//     int arr[5];
//     int size=5;

//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     printArray(arr,size);
//     print(arr,size);
//     cout<<endl;
//     set_array(arr,size);
//     cout<<endl;
//     printArray(arr,size);
    
// }


// Q1) calculate the max and mini from an array 
// # include<iostream>
// using namespace std ;
// int maxArray(int a[],int size){
//     int max=a[0];
//     for(int i=1 ; i<size ; i++){
//         if(a[i]>max){
//             max = a[i];
//         }
//     }
//     return max;
// }
// int minArray(int a[], int size){
//     int min=a[0];
//     for(int i=1 ;i<size ; i++){
//         if(a[i]<min){
//             min=a[i];
//         }
// }
// return min;
// }
// int main(){
//     int arr[5];
//     int size=5;
//     for(int i=0 ; i<size ; i++){
//         cin>>arr[i];
//     }
//     cout<<"maximum vlaue in array "<<maxArray(arr , size);
//     cout<<endl;
//     cout<<"minimum value in an array "<<minArray(arr ,size);
// }

// Q2) give the name who is involved in function then erase the some name 
// of person which are being not invited in function

// # include<iostream>
// using namespace std ;
// void print(string arr[] ,int size){
// for(int i=0 ; i<size ; i++){
//     cout<<arr[i]<<" ";
// }
// }
// void clear(string arr[] , int size){
//     arr[0]="";
//     arr[1]="";
//     for(int i=0 ; i<size ; i++){
//         cout<<arr[i]<<" ";
//     }
// }
// int main(){
// string arr[] = {"ram", "navtesh", "mohit", "saklani", "goolu" };
// int size = 5;
// print(arr, size);
// cout<<endl;
// clear(arr , size);

// }