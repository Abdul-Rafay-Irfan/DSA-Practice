// You are given an array nums of size n. You want to find the majority element. The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// -----------------------BF----------------------------
int majorityElement(vector<int> &nums)
{
    int n = nums.size();
    for (int val : nums)
    {
        int freq = 0;
        for (int element : nums)
        {
            if (val == element)
            {
                freq++;
            }
        }
        if (freq > n / 2)
        {
            return val;
        }
    }
    return -1;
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
    int maj_element = majorityElement(nums);
    cout << "Majority Element is: " << maj_element << endl;
}

//  ---------------------OPTIMIZED BF--------------------------

int majorityElement(vector<int> &nums)
{
    int n = nums.size();
    sort(nums.begin(), nums.end());
    int freq = 1;
    int ans = nums[0];
    for (int i = 1; i < n; i++)
    {
        if (nums[i] == nums[i - 1])
        {
            freq++;
        }
        else
        {
            freq = 1;
            ans = nums[i];
        }
        if (freq > n / 2)
        {
            return ans;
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
    int maj_element = majorityElement(nums);
    cout << "Majority Element is: " << maj_element << endl;
}

// ------------------BEST WAY: MOORE'S VOTING ALGORITHM----------------------------

int majorityElement(vector<int> &nums)
{
    int freq = 0;
    int ans = 0;
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        if (freq == 0)
        {
            ans = nums[i];
        }
        if (ans == nums[i])
        {
            freq++;
        }
        else
        {
            freq--;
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
    int maj_element = majorityElement(nums);
    cout << "Majority Element is: " << maj_element << endl;
}