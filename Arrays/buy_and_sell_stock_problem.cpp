// You are given an array prices where prices[i] is the price of a given stock on the ith day.
// You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.
#include <iostream>
#include <vector>
using namespace std;

int maxProfit(vector<int> &prices)
{
    int mp = 0;
    int bestBuy = prices[0];
    int n = prices.size();
    for (int i = 1; i < n; i++)
    {
        // checking if profit made:
        if (prices[i] > bestBuy)
        {
            mp = max(mp, prices[i] - bestBuy);
        }
        // updating bestBuy:
        bestBuy = min(bestBuy, prices[i]);
    }
    return mp;
}
int main()
{
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> prices(n);
    for (int i = 0; i < n; i++)
    {
        cout << "Enter price of day " << i + 1 << ": ";
        cin >> prices[i];
    }
    int result = maxProfit(prices);
    cout << "Max profit made is: " << result << endl;

    return 0;
}