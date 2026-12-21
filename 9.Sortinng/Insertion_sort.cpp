/* Insertion sort : In this type of sort we have to take one element from the unsorted array
 and place it at the correct position in the sorted array.
  This process is repeated until the entire array is sorted.


  */
 # include<iostream>
 using namespace std ;
 int main(){
    int arr[]={10,1,7,4,8,2,11};
    int n = 7;
    for(int i=1 ; i<n ; i++){
        int temp = arr[i];
        int j=i-1;
        for( ; j>=0 ; j--){

            // right shift
            if(arr[j]>temp){
                arr[j+1]=arr[j];
            }
            // if temp>arr[j]
            else{
                break;
            }
           
        }
        // temp value is going to j+1 position bcz j is search upto end value
         arr[j+1] = temp;
    }

    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    return 0;

 }