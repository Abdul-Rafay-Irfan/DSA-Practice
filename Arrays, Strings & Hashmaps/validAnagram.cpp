// This code checks if two strings are anagrams of each other using an unordered_map to count character frequencies.
#include <iostream>
#include <unordered_map>
using namespace std;

bool isAnagram(string s, string t)
{
    if (s.length() != t.length())
        return false;
    unordered_map<char, int> m;
    for (char c : s)
    {
        m[c]++;
    }
    for (char c : t)
    {
        m[c]--;
        if (m[c] < 0)
            return false;
    }
    return true;
}
int main()
{
    string s, t;
    cout << "Enter first string: ";
    cin >> s;
    cout << "Enter second string: ";
    cin >> t;
    if (isAnagram(s, t))
        cout << "The strings are anagrams of each other." << endl;
    else
        cout << "The strings are not anagrams of each other." << endl;
    return 0;
}
