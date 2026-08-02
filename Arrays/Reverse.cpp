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