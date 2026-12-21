//  swapping of two number using call by refrences 
// # include<iostream>
// using namespace std;
// void swap(int *x , int *y){
//     int temp = *x;
//      *x = *y;
//      *y = temp;

//     cout<<"value of x is "<<*x<<" value of y is "<<*y;
// }
// int main(){
//     int x = 20;
//     int y = 30;
//     int *p = &x;
//     int *p2= &y;

//     swap(p,p2);
// }


//  findout the first and the last index of the repetative char in a string 

// # include<iostream>
// using namespace std ;
// void First_last(string s , char ch , int *first , int *last){
//     for(int i=0 ; i<s.size() ; i++){
//         if(s[i]==ch){
//             *first = i;
//             break;
//         }
//     }
//     for(int i=s.size() ; i>0 ; i--){
//         if(s[i]==ch){
//         *last = i;
//         break;
//         }
//     }
//     cout<<"first index of a is  "<<*first<<" last index of a is"<< *last;
// }
// int main(){
//     string s = "abcaaaabac";
//     char ch = 'a';
//     int first =-1;
//     int last =-1;
//     int *p1 = &first;
//     int *p2 = &last;

//     First_last(s , ch , p1 , p2);
// }



// ===dynamic memory allocation using call by refrencces =========

// # include<iostream>
// using namespace std ;

// int getsum(int *arr , int n) {
//     int sum = 0;
//     for(int i=0 ; i<n ; i++){
//         sum += arr[i];
//     }
//     return sum;
// }
// int main(){

    // char ch = 'a';
    // cout<<sizeof(ch)<<endl;

    // char* pt = &ch;
    // cout<<sizeof(pt)<<endl;


    //====creating a varibalee size of array using heap memory 

    // int n ;
    // cin>>n ;


    // int *arr = new int[n];  // here memory allocarion like if n=5 => 5*4=20 + 8(size of ptr) = 28
    // //*arr strore in static memeory and n is store in heap memory

    // for(int i=0 ;i<n ; i++){
    //     cin>>arr[i] ;
    // }

    // int ans = getsum(arr , n);
    // cout<<"answer if an given array is "<<ans<<endl;
    // cout<<sizeof(arr);
    
    
// }



// ========dynammic memomry allocation in 2-D arrray =============//

// ==========  if row=col =====//

 # include<iostream>
 using namespace std ;
 int main(){

//     // creating a 2-D array having n size 
//     int n ;
//     cin>>n;
//     int **arr = new int*[n];

//     for(int i=0 ; i<n ;i++){
//         arr[i] = new int[n];
//     }



// === if m!= n ===//

int row;
cin >> row;

int col;
cin >> col;

int **arr = new int*[row];

for(int i = 0; i < row; i++) {
    arr[i] = new int[col];
}

// Taking input
for(int i = 0; i < row; i++) {
    for(int j = 0; j < col; j++) {
        cin >> arr[i][j];
    }
}

cout << endl;

// Printing output
for(int i = 0; i < row; i++) {
    for(int j = 0; j < col; j++) {
        cout << arr[i][j] << " ";
    }
    cout << endl;
}

// Free memory
for(int i = 0; i < row; i++) {
    delete [] arr[i];
}

delete [] arr;
 }