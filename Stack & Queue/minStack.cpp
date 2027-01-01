// This program implements a stack that supports push, pop, top, and retrieving the minimum element in constant time.
#include <iostream>
#include <stack>
using namespace std;

class MinStack
{
    stack<int> s;
    stack<int> minSt;

public:
    MinStack() {}

    void push(int val)
    {
        s.push(val);
        if (minSt.empty() || val <= minSt.top())
            minSt.push(val);
    }

    void pop()
    {
        if (s.top() == minSt.top())
            minSt.pop();
        s.pop();
    }

    int top() { return s.top(); }

    int getMin() { return minSt.top(); }
};

int main()
{
    MinStack minStack;
    minStack.push(-2);
    minStack.push(0);
    minStack.push(-3);
    cout << minStack.getMin() << endl; // Returns -3
    minStack.pop();
    cout << minStack.top() << endl;    // Returns 0
    cout << minStack.getMin() << endl; // Returns -2
    return 0;
}