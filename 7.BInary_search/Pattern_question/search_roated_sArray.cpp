// find out the target value from rotated sorted array 
/*
1)we have to findout the target value in O(log n) time complexity that's why we use BS

*/#include <iostream>
#include <vector>
using namespace std;

int target(vector<int>& arr, int key)
{
    int start = 0;
    int end = arr.size() - 1;

    while(start <= end)
    {
        int mid = start + (end - start) / 2;

        if(arr[mid] == key)
            return mid;

        // Left half is sorted
        if(arr[start] <= arr[mid])
        {
            if(key >= arr[start] && key < arr[mid])
                end = mid - 1;
            else
                start = mid + 1;
        }
        // Right half is sorted
        else
        {
            if(key > arr[mid] && key <= arr[end])
                start = mid + 1;
            else
                end = mid - 1;
        }
    }

    return -1; 
}

int main()
{
    vector<int> arr(7);

    for(int i = 0; i < arr.size(); i++)
        cin >> arr[i];

    int key;
    cin >> key;

    cout << target(arr, key);

    return 0;
}