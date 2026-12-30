// This program checks if the given string of parentheses is valid or not using stack data structure.
#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isValid(string str)
{
    stack<char> s;
    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];
        if (ch == '(' || ch == '{' || ch == '[')
            s.push(ch);
        else
        {
            if (s.empty())
                return false;
            if ((ch == ')' && s.top() == '(') ||
                (ch == '}' && s.top() == '{') ||
                (ch == ']' && s.top() == '['))
                s.pop();
            else
                return false;
        }
    }
    if (s.empty())
        return true;
    return false;
}
int main()
{
    string str;
    cout << "Enter the string of parentheses: ";
    cin >> str;
    if (isValid(str))
        cout << "The parentheses are valid." << endl;
    else
        cout << "The parentheses are not valid." << endl;
    return 0;
}
