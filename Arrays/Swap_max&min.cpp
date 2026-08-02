#include <iostream>
#include <climits>
using namespace std;
void swap(int arr[], int size)
{
    int max = INT_MIN;
    int index_max = -1;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
            index_max = i;
        }
    }

    int min = INT_MAX;
    int index_min = -1;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
            index_min = i;
        }
    }
    swap(arr[index_max], arr[index_min]);
}
void traversal(int arr[], int size)
{
    cout << "Printing..." << endl;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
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
    cout << "Before swapping." << endl;
    traversal(arr, size);
    swap(arr, size);
    cout << "After swapping." << endl;
    traversal(arr, size);

    return 0;
}