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