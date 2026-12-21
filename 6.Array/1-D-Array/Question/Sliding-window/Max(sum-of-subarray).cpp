//  sliding window
/*
🧠 Understand Window Definition First

Sliding window (fixed size k) means:

Window size = k
Window length = right - left + 1 = k

Example: k = 3
Valid windows:

[0,1,2]
[1,2,3]
[2,3,4]

Here:

left ≠ right

window always has k elements
*/



#include <iostream>
#include <vector>
using namespace std;
int MaxSum(vector<int> &V, int n, int k)
{
    int left = 0, right = k - 1;
    int sum = 0;
    for (int i = left; i <= right; i++)
    {
        sum += V[i];
    }
    int res = sum;
    while (right < n - 1)
    {
        right++;
        sum = sum + V[right] - V[left];
        left++;

        res = max(res, sum);
    }
    return res;
}
int main()
{
    int n;
    int k;
    cin >> n >> k;

    vector<int> V;
    for (int i = 0; i < n; i++)
    {
        int ele;
        cin >> ele;
        V.push_back(ele);
    }
    cout << MaxSum(V, n, k);
}
// time complexity => O(n)
// space complexity => O(1)

