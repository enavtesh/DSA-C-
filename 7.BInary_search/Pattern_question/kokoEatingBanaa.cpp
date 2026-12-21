/*  findout how many hours it will take to eat all the bananas at a given 
 speed and then use binary search to find the minimum speed that allows Koko to 
 eat all the bananas within the given hours.
*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to calculate total hours required
int fun(vector<int> &a, int n, int speed)
{
    int h = 0;
    for (int i = 0; i < n; i++)
    {
        h = h + a[i] / speed;
        if (a[i] % speed != 0)
        {
            h++;
        }
    }
    return h;
}
// Function to find minimum eating speed
int Koko(vector<int> &a, int guard)
{
    int n = a.size();
    int low = 1;
    int high = *max_element(a.begin(), a.end());
    int res = -1;
    while (low <= high)
    {
        int guess = low + (high - low) / 2;
        int hour = fun(a, n, guess);
        if (hour > guard)
        {
            low = guess + 1;
        }
        else
        {
            res = guess;
            high = guess - 1;
        }
    }
    return res;
}
int main()
{
    vector<int> piles = {3, 6, 7, 11};
    int h = 8;
    cout << "Minimum Eating Speed = " << Koko(piles, h);
    return 0;
}