// You are given an integer array and a target value, you need to find the indices of the two numbers in the array that add up to the target value. The two numbers should be distinct, and their indices should be returned as a vector. If no such pair exists, return an empty vector.
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

// -----------------------------------     BF     -----------------------------------------

vector<int> pairSum(vector<int> &nums, int target)
{
    int n = nums.size();
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                ans.push_back(i);
                ans.push_back(j);
            }
        }
    }
    return ans;
}
int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> nums[i];
    }
    int target;
    cout << "Enter target: ";
    cin >> target;
    vector<int> ans = pairSum(nums, target);
    if (!ans.empty())
    {
        cout << "Indexes whose elements add up to target are: " << ans[0] << " and " << ans[1] << endl;
    }
    else
    {
        cout << "No index's element add up to the target!" << endl;
    }
}

// ---------------------------     BETTER APPROACH      --------------------------------------

vector<int> pairSum(vector<int> &nums, int target)
{
    int i = 0;
    int j = nums.size() - 1;
    vector<int> ans;
    while (i < j)
    {
        int ps = nums[i] + nums[j];
        if (ps < target)
        {
            i++;
        }
        else if (ps > target)
        {
            j--;
        }
        else if (ps == target)
        {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
}
int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> nums[i];
    }
    int target;
    cout << "Enter target: ";
    cin >> target;
    vector<int> ans = pairSum(nums, target);
    if (!ans.empty())
    {
        cout << "Indexes whose elements add up to target are: " << ans[0] << " and " << ans[1] << endl;
    }
    else
    {
        cout << "No index's element add up to the target!" << endl;
    }
}

// ----------------------------     OPTIMIZED APPROACH     ------------------------------------
vector<int> pairSum(vector<int> &arr, int target)
{
    unordered_map<int, int> m;
    vector<int> ans;
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        int first = arr[i];
        int sec = target - first;
        if (m.find(sec) != m.end())
        {
            ans.push_back(i);
            ans.push_back(m[sec]);
            return ans;
        }
        m[first] = i;
    }
    return {};
}
int main()
{
    vector<int> vec = {5, 2, 11, 7, 15};
    vector<int> ans = pairSum(vec, 9);
    cout << "The indexes of factors are: " << endl;
    if (!ans.empty())
    {
        for (int i : ans)
        {
            cout << i << " ";
        }
    }
    else
    {
        cout << "No indexe's elements add up to the target!" << endl;
    }
}