//  multidimensional array : in these type of array we have arrays of array
// Intiliaze : 
//  dataype arrayname [size1] [size2] [size3]......
// No of elements are prsen in an array is : m x n


// # include<iostream>
// using namespace std ;
// int main(){

//     int arr [2] [3] = {1,2,3,4,5,6};

//     for(int i=0 ; i<2 ; i++){
//         for(int j=0 ; j<3 ; j++){
//             cout<< arr[i] [j]<<" ";
//         }
//         cout<<endl;
//     }
// }


// ======== matirx multipliaction poblem =========== 

# include<iostream>
using namespace std ;
int main(){
  int r1 , c1;
  cin>>r1>>c1;

  int arr1[r1][c1];
  for(int i=0 ; i<r1 ; i++){
    for(int j=0 ; j<c1 ; j++){
        cin>>arr1[i][j];
    }
  }
  
 cout<<endl;

  int r2,c2;
  cin>>r2>>c2;

  int arr2[r2][c2];
  for(int i=0 ; i<r2; i++){
    for(int j=0 ; j<c2 ; j++){
        cin>>arr2[i][j];
    }
  }

  if(c1!=r2){
    cout<<"matrix multiplication can't be done here";
  }

    int ans[r1][c2];

    for(int i=0 ; i<r1 ; i++){
        for(int j=0 ; j<c2 ; j++){
            int value=0;
            for(int k=0 ; k<r2 ; k++){
                value += arr1[i][k] * arr2[k][j];
                
            }
            ans[i][j] = value;
        }
      }

    cout<<endl;

  for(int i=0 ; i<r1 ; i++){
    for(int j=0 ; j<c2 ; j++){
        cout<< ans[i][j]<<" ";
    }
    cout<<endl;
  }
 
  return 0;

}


