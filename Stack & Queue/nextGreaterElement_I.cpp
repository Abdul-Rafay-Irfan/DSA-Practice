// This program finds the next greater element for each element in nums1 based on their positions in nums2. It uses a stack to keep track of the next greater elements and an unordered_map to store the results for quick lookup.
#include <iostream>
#include <unordered_map>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreaterElement(vector<int> &nums1, vector<int> &nums2)
{
    vector<int> ans(nums1.size());
    stack<int> s;
    unordered_map<int, int> m;
    for (int i = nums2.size() - 1; i >= 0; i--)
    {
        while (!s.empty() && s.top() <= nums2[i])
        {
            s.pop();
        }
        if (s.empty())
        {
            m[nums2[i]] = -1;
        }
        else
        {
            m[nums2[i]] = s.top();
        }
        s.push(nums2[i]);
    }
    for (int i = 0; i < nums1.size(); i++)
    {
        int key = nums1[i];
        ans[i] = m[key];
    }
    return ans;
}
int main()
{
    vector<int> nums1 = {4, 1, 2};
    vector<int> nums2 = {1, 3, 4, 2};
    vector<int> result = nextGreaterElement(nums1, nums2);
    cout << "Next greater elements: ";
    for (int num : result)
    {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}