// This program finds the index of the first unique character in a string using two approaches: a brute force method and an optimized method using a hash map.
#include <iostream>
#include <unordered_map>
using namespace std;

// -----------------------------------     BRUTE FORCE     --------------------------------

int uniqueChar(string &s)
{
    bool flag = true;
    int i = 0;
    for (i = 0; i < s.length(); i++)
    {
        for (int j = i + 1; j < s.length(); j++)
        {
            flag = true;
            if (s[i] == s[j])
            {
                flag = false;
                break;
            }
        }
        if (flag)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    string s = "loveleet";
    cout << "Index of first unique char is: " << uniqueChar(s) << endl;

    return 0;
}

// ---------------------------     OPTIMIZED APPROACH     ----------------------------------

int firstUniqueChar(string &s)
{
    unordered_map<char, int> m;
    for (int i = 0; i < s.length(); i++)
    {
        int key = s[i];
        m[key]++;
    }
    for (int i = 0; i < s.length(); i++)
    {
        int key = s[i];
        if (m[key] == 1)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    string s = "loveleet";
    cout << "Index of first unique char is: " << firstUniqueChar(s) << endl;

    return 0;
}