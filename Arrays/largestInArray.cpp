// You are given an integer array, you need to find the largest element in the array. The largest element is the element with the highest value in the array. After finding the largest element, you need to print it along with its index in the array.

#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int size;
    int index;
    cout << "Enter no of subjects: ";
    cin >> size;
    int marks[size];

    for (int i = 0; i < size; i++)
    {
        cout << "Enter marks of subject " << i + 1 << ": ";
        cin >> marks[i];
    }

    int largest = INT_MIN;
    for (int i = 0; i < size; i++)
    {
        if (marks[i] > largest)
        {
            largest = marks[i];
            index=i;
        }
    }
    cout << "Largest: " << largest << endl;
    cout << "At index: " << index << endl;

    return 0;
}
