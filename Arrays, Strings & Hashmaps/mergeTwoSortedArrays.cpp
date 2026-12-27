// This function merges two sorted arrays into one sorted array. The first array A has enough space at the end to accommodate all elements from the second array B. The function takes in the two arrays and their respective sizes, and modifies the first array A in place to contain the merged result.
#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int> &A, int m, vector<int> &B, int n)
{
    int idx = m + n - 1;
    int i = m - 1;
    int j = n - 1;
    while (i >= 0 && j >= 0)
    {
        if (A[i] >= B[j])
        {
            A[idx] = A[i];
            idx--;
            i--;
        }
        else
        {
            A[idx] = B[j];
            idx--;
            j--;
        }
    }
    while (j >= 0)
    {
        A[idx] = B[j];
        idx--;
        j--;
    }
}
int main()
{
    vector<int> vec1 = {1, 2, 3, 0, 0, 0};
    vector<int> vec2 = {2, 3, 5};
    merge(vec1, 3, vec2, 3);
    for (int i : vec1)
    {
        cout << i << " ";
    }

    return 0;
}