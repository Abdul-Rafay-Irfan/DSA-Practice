// You are given an integer array, you need to reverse the elements of the array. The reverse of an array is a new array that contains the elements of the original array in the opposite order. After reversing, you need to print the modified array.

#include <iostream>
using namespace std;

void Reverse(int arr[], int size)
{
    int start = 0;
    int end = size - 1;
    while (start<end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
    
}
int main()
{
    int size = 5;
    int arr[size] = {1, 2, 3, 4, 5};

    Reverse(arr, size);

    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    return 0;
}