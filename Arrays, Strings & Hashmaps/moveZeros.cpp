// This code solves the problem of moving zeros to the end of the array and gives non zero elements in the starting of the array.
#include <iostream>
#include <vector>
using namespace std;

void moveZeros(vector<int> &arr)
{
    int i = 0;
    for (int j = 0; j < arr.size(); j++)
    {
        if (arr[j] != 0)
        {
            swap(arr[i], arr[j]);
            i++;
        }
    }
}
int main()
{
    vector<int> vec = {0, 1, 0, 3, 12, 0};
    moveZeros(vec);
    for (int i : vec)
    {
        cout << i << " ";
    }
    return 0;
}