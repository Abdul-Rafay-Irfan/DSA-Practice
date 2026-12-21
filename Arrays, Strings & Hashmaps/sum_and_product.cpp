// You are given an integer array, you need to find the sum and product of all the elements in the array. The sum is the total of all the elements in the array, and the product is the result of multiplying all the elements in the array together.

#include <iostream>
using namespace std;
int Sum(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return sum;
}
int Product(int arr[], int size)
{
    int prod = 1;
    for (int i = 0; i < size; i++)
    {
        prod *= arr[i];
    }
    return prod;
}

int main()
{
    int size;
    cout << "Enter size: ";
    cin >> size;

    int arr[size];
    for (int i = 0; i < size; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Sum=" << Sum(arr, size) << endl;
    cout << "Product=" << Product(arr, size) << endl;

    return 0;
}