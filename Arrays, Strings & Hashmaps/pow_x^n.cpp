// You are given two integers x and n. You need to calculate x raised to the power n (i.e., x^n). Implement a function that efficiently computes this value, taking into account both positive and negative values of n.
#include <iostream>
using namespace std;

double myPow(double x, int n)
{
    long binForm = n;
    if (n == 0)
    {
        return 1.0;
    }
    if (x == 0)
    {
        return 0.0;
    }
    if (x == 1)
    {
        return 1.0;
    }
    if (x == -1 && n % 2 == 0)
    {
        return 1.0;
    }
    if (x == -1 && n % 2 != 0)
    {
        return -1.0;
    }
    if (binForm < 0)
    {
        x = 1 / x;
        binForm = -binForm;
    }
    double ans = 1;
    while (binForm > 0)
    {
        if (binForm % 2 == 1)
        {
            ans *= x;
        }
        x = x * x;
        binForm /= 2;
    }
    return ans;
}
int main()
{
    double base;
    int power;
    cout << "Enter base: ";
    cin >> base;

    cout << "Enter power: ";
    cin >> power;

    double result = myPow(base, power);
    cout << "Result is: " << result << endl;

    return 0;
}