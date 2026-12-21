/*---------------Linear search :------------------------------------------

Linear Search (in an array) means finding an element by checking each value one by one
 from start to end until the element is found ✅
If it’s not found till the last element, then we say element not present ❌


_____________________________________________
| 2 | 3 | 4 | 5 | 9 | 10 | 20 | 30 | 40 | 50 |  findout element 20 is present or not
______________________________________________
  0   1   2   3   4   5    6    7    8     9
                            |----------------------------> these element present at index 6

arr[i]==6
condition true otherwise false

--------------------NOTED----------------------------------------------------|
To FINDOUT the INDEXING of an element prsent in an array we USE LINEAR SEARCH|
-----------------------------------------------------------------------------|
 */

 # include<iostream>
 using namespace std ;
 int main(){
    int arr[]={2,3,4,5,9,10,20,30,40,50};
    int size = sizeof(arr)/sizeof(arr[0]);

    bool found = false ;
    int key;
    cout<<"enter the value of key";
    cin>>key;

    for(int i =1 ; i<size ; i++){
        if(arr[i]==key){

            cout<<i;
            found = true;
            break;
        }
    }

    if(!found){
        cout<<"the given element is not present in an array";
    }

    return 0;
 }
