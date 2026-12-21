// Q) Longest substring with distinst k element

/*
string -> lowercase -> distinct type of element or charcater ki longest substring findout krna h

1) -> substring
2) -> exactly k
3) -> varible size of window
4) -> information (k distinct element)
*/
#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;

int LongestSubstring(string s , int k)
{
    unordered_map<char, int> mp;
    int low = 0, maxLen = 0;

    for (int high = 0; high < s.size(); high++)
    {
        mp[s[high]]++;

        while (mp.size() > k)
        {
            mp[s[low]]--;

            if (mp[s[low]] == 0)
            {
                mp.erase(s[low]);
            }
            low++;
        }

        if (mp.size() == k)
        {
            maxLen = max(maxLen, high - low + 1);
        }
    }
    return maxLen;
}

int main()
{
    string s = "aabbc";
    int k = 4;

    cout << LongestSubstring(s, k);
}