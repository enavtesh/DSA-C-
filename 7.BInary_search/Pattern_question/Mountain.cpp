# include<iostream>
using namespace std;
int PeakValue(int arr[] , int size ){
    int start = 0;
    int end = size -1;
    int max = -1;
    while(start<=end){
       int mid = (start+end)/2;
       if(arr[mid]<arr[mid+1]){
        start = mid+1;
       }
       else{
        max = mid ;
        end = mid -1;
       }

    }
    return max ;

}

int main(){
    int arr[]={1,3,4,5,4,3};
    int size  = sizeof(arr)/sizeof(arr[0]);

    int Index = PeakValue(arr , size);
    cout<<Index ;
    return 0;
}