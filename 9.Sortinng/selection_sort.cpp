/* selection sort :-

find the minimum element in the unsorted array and swap it with the element at the beginning 
of the unsorted array. Repeat this process for the remaining unsorted elements until the entire 
array is sorted.

Time Complexity : O(n^2) in all cases (worst, average and best case)
Space Complexity : O(1) as it is an in-place sorting algorithm
*/
# include<iostream>
using namespace std ;

int main(){
    int arr[]={24,10,5,12,1,2};
    int size = 6;
     for (int i = 0; i < size - 1; i++) {

        int minIndex = i;

        for (int j = i + 1; j < size; j++) {

            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        swap(arr[i], arr[minIndex]);
    }

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

}