// You are given an integer array, you need to find the unique elements in the array. The unique elements are the elements that appear only once in the array.
#include <iostream>
using namespace std;

void UniqueElements(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        bool isUnique = true;
        for (int j = 0; j < size; j++)
        {
            if (i != j && arr[i] == arr[j])
            {
                isUnique = false;
                break;
            }
        }
        if (isUnique)
        {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}
int main()
{
    int size;
    cout << "Enter size of an array: ";
    cin >> size;

    int arr[size];
    for (int i = 0; i < size; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    UniqueElements(arr, size);

    return 0;
}