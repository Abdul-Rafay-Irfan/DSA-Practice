// You are given two integer arrays, you need to find the intersection of these two arrays. The intersection of two arrays is a new array that contains all the elements that are present in both arrays.  
 
#include <iostream>
using namespace std;
void Intersection(int arr1[], int arr2[], int size1, int size2)
{
    for (int i = 0; i < size1; i++)
    {
        bool isIntersect = false;
        for (int j = 0; j < size2; j++)
        {
            if (arr1[i] == arr2[j])
            {
                isIntersect = true;
                break;
            }
        }
        if (isIntersect)
        {
            cout << arr1[i] << " ";
        }
    }
    cout << endl;
}
int main()
{
    int size1, size2;
    cout << "Enter size of array 1: ";
    cin >> size1;
    cout << "Enter size of array 2: ";
    cin >> size2;

    int arr1[size1];
    int arr2[size2];

    for (int i = 0; i < size1; i++)
    {
        cout << "Enter element " << i + 1 << " of array 1: ";
        cin >> arr1[i];
    }
    cout<<"-----------------------------------------------------"<<endl;
    for (int i = 0; i < size2; i++)
    {
        cout << "Enter element " << i + 1 << " of array 2: ";
        cin >> arr2[i];
    }

    Intersection(arr1, arr2, size1, size2);

    return 0;
}