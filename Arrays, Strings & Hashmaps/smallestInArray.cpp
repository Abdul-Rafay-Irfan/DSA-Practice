// You are given an integer array, you need to find the smallest element in the array. The smallest element is the element with the lowest value in the array. After finding the smallest element, you need to print it.
#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int size;
    cout << "Enter no of subjects: ";
    cin >> size;
    int marks[size];

    for (int i = 0; i < size; i++)
    {
        cout << "Enter marks of subject " << i + 1 << ": ";
        cin >> marks[i];
    }

    int smallest = INT_MAX;
    for (int i = 0; i < size; i++)
    {
        if (marks[i] < smallest)
        {
            smallest = marks[i];
        }
    }
    cout << "Smallest: " << smallest << endl;

    return 0;
}
