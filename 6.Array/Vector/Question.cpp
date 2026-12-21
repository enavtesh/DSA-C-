//------------findout the lasr occurence of an element X in an given array----------------------

// # include<iostream>
// # include<vector>
// using namespace std ;
// int main(){
//     vector<int>v;
//     for(int i=0 ; i<5; i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }

//     int x;
//     cout<<"enter the value of x";
//     cin>>x;
//     int count =0;
//     int occurence = -1;
//     for(int i =0 ; i<v.size(); i++){
//         if(v[i]==x){
//         occurence = i;
//             count++;
//         }
//     }
//     // we can also traversing from last element
//     // for(int i=v.size()-1 ; i>=0 ; i--){
//     //     if(v[i]==x){
//     //         cout<<"the last occurence of an element from last "<<i<<endl;
//     //         break;
//     //     }
//     // }
    
//      cout<<endl;
//     cout<<"the last occurence of an element"<<occurence<<endl;
//     cout<<"repeating number of times"<<count;
//     return 0;
// }


//--------- Count the occurence of an element which is greater than the value of X-------------------

// # include<iostream>
// # include<vector>
// using namespace std ;
// int main(){
//     vector<int>v;
    
//     for(int i=0 ; i<5 ; i++){
//         int element;
//         cin>>element;
//         v.push_back(element);
//     }

//     int x;
//     cout<<"enter the value of x";
//     cin>>x;
//     int count =0;
//     for(int i=0 ; i<v.size() ; i++){ // it is used for indexing the variable
//         if(v[i]>x){
//             cout<<i<<" ";
//         count++;
//         }
//     }
//     cout<<endl;
//     cout<<count;
//     return 0;
// }

//-------------------  Check the given array is sorted or not------------

//---- logic--------
// next value > previous value (v[i] > v[i]-1)


// # include<iostream>
// # include<vector>
// using namespace std ;
// int main(){
//     vector<int>v;
//     for(int i=0 ;i<5 ;i++){
//         int ele;
//         cin>>ele;
//         v.push_back(ele);
//     }
     
// int sorted = v[0];

//     bool issorted = true;

//     for(int i =1; i<v.size() ; i++){

//         if(v[i]<sorted){
//             issorted = false;
//             break;
//         }
//         sorted = v[i];  
//     }

//     // -------or----------------
//     // for(int i=1 ; i<v.size();i++){
//     //     if(v[i]<v[i]-1){
//     //         issorted = false;
//     //     }
//     // }

//     if(!issorted){
//         cout<<"the given array is not sorted  in ascending order";
//         }
// else{
//     cout<<"the given array is sorted in ascending order";
// }
// }

//  Findout the difference between the sum of even indices to the sum of odd indices

# include<iostream>
using namespace std ;
#include<vector>
int main(){
vector<int>v;

for(int i=0 ;i<5 ;i++){
    int element;
    cin>>element;
    v.push_back(element);
}
int sum1=0 , sum2=0;

int difference;
for(int i=0 ; i<v.size();i++){

    if(i%2==0){
        sum1 = sum1 + v[i];
        
    }
    else{
        sum2 = sum2 + v[i];
        
    }
}
difference = sum1 - sum2;

cout<<difference;
return 0;
}