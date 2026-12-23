// This code solves the problem of checking if the given string is a palindrome or not. It ignores all non-alphanumeric characters and considers uppercase and lowercase letters as equal.
#include <iostream>
#include <string>
using namespace std;

bool isAlphaNum(char &c)
{
    if ((c >= '0' && c <= '9') || (tolower(c) >= 'a' && tolower(c) <= 'z'))
        return true;
    return false;
}
bool isPalindrome(string s)
{
    int st = 0;
    int end = s.length() - 1;
    while (st < end)
    {
        if (!isAlphaNum(s[st]))
        {
            st++;
            continue;
        }
        if (!isAlphaNum(s[end]))
        {
            end--;
            continue;
        }
        if (tolower(s[st]) != tolower(s[end]))
            return false;
        st++;
        end--;
    }
    return true;
}

int main()
{
    string s = "A man, a plan, a canal: Panama";
    bool ans = isPalindrome(s);
    cout << boolalpha << ans << endl;
    return 0;
}