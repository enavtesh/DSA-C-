
# include<iostream>
using namespace std ;
void print(string arr[] ,int size){
for(int i=0 ; i<size ; i++){
    cout<<arr[i]<<" ";
}
}
void clear(string arr[] , int size){
    arr[0]="";
    arr[1]="";
    for(int i=0 ; i<size ; i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
string arr[] = {"ram", "navtesh", "mohit", "saklani", "goolu" };
int size = 5;
print(arr, size);
cout<<endl;
clear(arr , size);

}