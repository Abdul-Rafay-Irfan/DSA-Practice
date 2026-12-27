// This function finds the longest common prefix string amongst an array of strings. If there is no common prefix, it returns an empty string. The function sorts the array of strings and compares the first and last strings to determine the longest common prefix.
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

string longestCommonPrefix(vector<string> &s)
{
    sort(s.begin(), s.end());
    string first = s[0];
    string last = s[s.size() - 1];
    int i = 0;
    for (i = 0; i < first.length(); i++)
    {
        if (first[i] != last[i])
        {
            break;
        }
    }
    return first.substr(0, i);
}
int main()
{
    vector<string> s = {"club", "clay", "clove"};
    string result = longestCommonPrefix(s);
    cout << "Longest common prefix is: " << result << endl;
    return 0;
}