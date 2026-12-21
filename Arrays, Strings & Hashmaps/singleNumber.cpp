// You are given an integer array, where every element appears twice except for one. You need to find the element that appears only once in the array. The element that appears only once is called the single number. After finding the single number, you need to print it.

#include <iostream>
#include <vector>
using namespace std;
int singleNumber(vector<int> &nums)
{
    int ans = 0;
    for (int i : nums)
    {
        ans = ans ^ i;
    }
    return ans;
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

    int result = singleNumber(nums);
    cout << "The single number is: " << result << endl;

    return 0;
}