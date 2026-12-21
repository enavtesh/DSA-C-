#include <iostream>
using namespace std;
#include <string>
string stringComrpession(char[] chars, int size)
{
    int i = 0;
    int ansIdx = 0;

    while (i < chars.size())
    {
        int j = i + 1;
        // count same characters
        while (j < chars.size() && chars[j] == chars[i])
        {
            j++;
        }
        // place character
        chars[ansIdx++] = chars[i];
        int count = j - i;

        // place count if >1
        if (count > 1)
        {
            string cnt = to_string(count);
            for (char ch : cnt)
            {
                chars[ansIdx++] = ch;
            }
        }

        i = j;
    }

    return ansIdx;
}
int main()
{
    char chars[] = "aaabbbccc";
    int size = size(chars);

    stringCompression(chars, size);
}