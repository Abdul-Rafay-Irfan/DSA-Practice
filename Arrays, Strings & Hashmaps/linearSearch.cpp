// You are given an integer array and a target value, you need to find the index of the target value in the array using linear search. Linear search is a simple search algorithm that checks each element of the array one by one until it finds the target value or reaches the end of the array. If the target value is found, you need to print its index; otherwise, you need to print -1.

#include <iostream>
using namespace std;

int main()
{
    int arr[7] = {4, 2, 7, 8, 1, 2, 5};
    int target = 8;
    int index = -1;

    for (int i = 0; i < 7; i++)
    {
        if (arr[i] == target)
        {
            index = i;
            break;
        }
    }
    cout << "Index= " << index << endl;

    return 0;
}