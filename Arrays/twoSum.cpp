// You are given an integer array and a target value, you need to find the indices of the two numbers in the array that add up to the target value. The two numbers should be distinct, and their indices should be returned as a vector. If no such pair exists, return an empty vector.
#include <iostream>
#include <vector>
using namespace std;
vector<int> twoSum(vector<int> &nums, int target)
{
    int n = nums.size();
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                return {i, j};
            }
        }
    }
    return {};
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

    int target;
    cout << "Enter the target value: ";
    cin >> target;

    vector<int> result = twoSum(nums, target);
    if (!result.empty())
    {
        cout << "Indices of the two numbers that add up to " << target << ": " << result[0] << ", " << result[1] << endl;
    }
    else
    {
        cout << "No two numbers found that add up to " << target << endl;
    }

    return 0;
}