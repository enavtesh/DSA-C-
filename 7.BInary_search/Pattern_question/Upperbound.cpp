// Upper bound question 
//  findout the greater value then the 
// if i want to calculate the greater value then the given value in the array then we can use this code
#include<iostream>
using namespace std;

int BinarySearch(int arr[], int size, float key) {
    int start = 0;
    int end = size - 1;
    int ans = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] >= key) {
            ans = mid;          // Possible answer
            end = mid - 1;      // Search left for a smaller valid element
        }
        else {
            start = mid + 1;
        }
    }

    return ans;
}

int main() {
    int arr[] = {2, 4, 6, 8, 10, 20};

    float key;
    cin >> key;

    int index = BinarySearch(arr, 6, key);

    if (index != -1)
        cout << "Element = " << arr[index]
             << " at index = " << index;
    else
        cout << "No element greater than or equal to the key.";
}