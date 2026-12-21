// clculate the start and the ending index of the given value in the array
#include <iostream>
using namespace std;

int FirstOccurence(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int first = -1;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        if (arr[mid] > key)
        {
            end = mid - 1;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            first = mid;
            end = mid - 1;
        }
    }

    return first;
}

int LastOccurence(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int last = -1;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        if (arr[mid] > key)
        {
            end = mid - 1;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            last = mid;
            start = mid + 1;
        }
    }

    return last;
}

int main()
{
    int arr[] = {10, 20, 30, 30, 30, 30, 50, 60};

    int size = sizeof(arr) / sizeof(arr[0]);

    int key;
    cin >> key;

    int index1 = FirstOccurence(arr, size, key);
    int index2 = LastOccurence(arr, size, key);

    cout << "First occurrence = " << index1 << endl;
    cout << "Last occurrence = " << index2 << endl;

    return 0;
}