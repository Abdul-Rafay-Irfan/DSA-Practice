// You are given an integer array height of length n. There are n vertical lines drawn such that the two endpoints of the ith line are (i, 0) and (i, height[i]).
// Find two lines that together with the x-axis form a container, such that the container contains the most water.
#include <iostream>
#include <vector>
using namespace std;
// ---------------------------  BF  ------------------------------------
int maxArea(vector<int> &height)
{
    int n = height.size();
    int maxWater = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int width = j - i;
            int _height = min(height[i], height[j]);
            int currWater = width * _height;
            maxWater = max(maxWater, currWater);
        }
    }
    return maxWater;
}
int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> height(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter height " << i + 1 << ":";
        cin >> height[i];
    }
    int result = maxArea(height);
    cout << "Most water that can be in a container is: " << result << endl;

    return 0;
}

// -------------------  OPTIMAL WAY: TWO POINTER APPROACH   --------------------------------

int maxArea(vector<int> &height)
{
    int left = 0;
    int right = height.size() - 1;
    int maxWater = 0;
    while (left < right)
    {
        int width = right - left;
        int _height = min(height[left], height[right]);
        int currWater = width * _height;
        maxWater = max(maxWater, currWater);
        height[left] < height[right] ? left++ : right--;
    }
    return maxWater;
}
int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> height(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter height " << i + 1 << ":";
        cin >> height[i];
    }
    int result = maxArea(height);
    cout << "Most water that can be in a container is: " << result << endl;

    return 0;
}