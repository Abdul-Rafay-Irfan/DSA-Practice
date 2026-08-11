// you are given an integer array nums, find the contiguous subarray (containing at least one number) which has the largest sum and return its sum.
#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int maxSubArray(vector<int> &nums)
{
    int maxSum = INT_MIN;
    int currSum = 0;
    for (int val : nums)
    {
        currSum += val;
        maxSum = max(maxSum, currSum);
        if (currSum < 0)
        {
            currSum = 0;
        }
    }
    return maxSum;
}

int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int result = maxSubArray(nums);
    cout << "The maximum subarray sum is: " << result << endl;

    return 0;
}