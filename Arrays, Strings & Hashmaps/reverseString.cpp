// This question solves the problem of reversing a string represented as a vector of characters in C++. The function `reverseString` takes a reference to a vector of characters and reverses it in place. The main function demonstrates how to use this function by reversing the string "hello" and printing the result.

#include <iostream>
#include <vector>
using namespace std;
void reverseString(vector<char>& s) {
        int start = 0;
        int end = s.size() - 1;
        while (start < end) {
            swap(s[start], s[end]);
            start++;
            end--;
        }
    }
int main(){
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};
    reverseString(s);
    for (char c : s) {
        cout << c << " ";
    }
    return 0;
}