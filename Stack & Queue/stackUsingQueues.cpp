// C++ program to implement a stack using two queues
#include <iostream>
#include <queue>

using namespace std;

class Stack
{
private:
    queue<int> q1, q2;

public:
    Stack() {}

    void push(int x)
    {
        while (!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }

        q1.push(x);

        while (!q2.empty())
        {
            q1.push(q2.front());
            q2.pop();
        }
    }

    int pop()
    {
        int temp = q1.front();
        q1.pop();
        return temp;
    }

    int top() { return q1.front(); }

    bool empty() { return q1.empty(); }
};
int main()
{
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout << "Top element: " << s.top() << endl;                       // Output: 3
    cout << "Popped element: " << s.pop() << endl;                    // Output: 3
    cout << "Top element after pop: " << s.top() << endl;             // Output: 2
    cout << "Is stack empty? " << (s.empty() ? "Yes" : "No") << endl; // Output: No
    return 0;
}