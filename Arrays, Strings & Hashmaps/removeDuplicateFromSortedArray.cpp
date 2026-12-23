// This code solves the problem of removing duplicates from a given sorted array.
#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int> &arr)
{
    int i = 0;
    for (int j = 1; j < arr.size(); j++)
    {
        if (arr[i] != arr[j])
        {
            i++;
            arr[i] = arr[j];
        }
    }
    return i + 1;
}
int main()
{
    vector<int> arr = {1, 1, 2, 2, 3, 4, 4, 5};
    int newLength = removeDuplicates(arr);

    cout << "New length after removing duplicates: " << newLength << endl;
    cout << "Array after removing duplicates: ";
    for (int i = 0; i < newLength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}