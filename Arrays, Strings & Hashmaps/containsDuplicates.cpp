// This code solves the problem of checking if there are any duplicates in the given array or not.
#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>
using namespace std;

// ------------------------------------    BF  -------------------------------------

bool containsDuplicate(vector<int> vec)
{
    int n = vec.size();
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (vec[i] == vec[j])
            {
                return true;
            }
        }
    }
    return false;
}
int main()
{
    vector<int> vec = {1, 2, 3, 4};
    bool ans = containsDuplicate(vec);
    cout << boolalpha << ans << endl;

    return 0;
}
// ------------------------------------    BETTER APPROACH     -----------------------------------
bool containsDuplicates(vector<int> &arr)
{
    sort(arr.begin(), arr.end());
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == arr[i + 1])
        {
            return true;
        }
    }
    return false;
}
int main()
{
    vector<int> vec = {1, 2, 3, 4};
    bool ans = containsDuplicates(vec);
    cout << boolalpha << ans << endl;

    return 0;
}

// --------------------------------    OPTIMIZED APPROACH    --------------------------------

bool contains_Duplicate(vector<int> &arr)
{
    unordered_set<int> s;
    int n = arr.size();
    for (int i = 0; i < n; i++)
    {
        int data = arr[i];
        if (s.find(data) != s.end())
        {
            return true;
        }
        s.insert(data);
    }
    return false;
}
int main()
{
    vector<int> vec = {1, 2, 3, 4};
    bool ans = contains_Duplicate(vec);
    cout << boolalpha << ans << endl;

    return 0;
}
