// # include<iostream>
// using namespace std ;
//  int main(){
//     int arr[]={23,45,69,87,65};
//     int max = arr[0];
//     int size = sizeif(arr)/sizeof(arr[0]);
//     for(int i=1; i<size ; i++){
//         if(arr[i]>max){
//             arr[max];
//         }
//     }
//     cout<<max;
//  }

//  Linear search

# include<iostream>
using namespace std ;
int main(){
    int arr[]={32,43,56,78,98};
    int size = sizeof(arr)/sizeof(arr[0]);

bool ispresent = false;
// for(int j=0 ; j<size; j++){
//     cin>>arr[j];
// }
int n ;
cout<<"choose an element from  array";
cin>>n;

for(int i=0 ; i<size ; i++){
    if(arr[i]==n){
        cout<<i;
        isprsent = true;
        break ;

    }
}
if(!ispresent){
    cout<<"the given element is not present in an array";
}
    return 0;
}