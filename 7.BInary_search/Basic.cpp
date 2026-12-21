// finding out the index value of the given value present in an array 

# include<iostream>
using namespace std ;
int BinarySearch(int arr[] , int size , int key  ){
    int start = 0 ;
    int end = size-1 ;
    // mid = start + (end-start)/2    these formula os used when the range of start and end is 2^31 -1
        int mid = (start+end)/2 ;

    while(start<=end){
        if(arr[mid]==key){
            return mid;
        }
        if(arr[mid]<key){
            start = mid+1;

        }
        else{
            end = mid-1;
        }
        mid = (start+end)/2;

    }
    return -1;
}

int main(){

    int even[] = {2,4,6,8,10,12};
    int odd[] = {1,3,5,7,9,11};

    int key , key2 ;
    cin>>key>>key2;
    int index = BinarySearch(even , 6 , key);
    cout<<"the index value of key is"<<index;

    cout<<endl;

    int Odd_Index = BinarySearch(odd, 6 , key2);
    cout<<"the index value of the key 2"<<Odd_Index;

    return 0;
}

//  time complexity of binary search is log(n) ;