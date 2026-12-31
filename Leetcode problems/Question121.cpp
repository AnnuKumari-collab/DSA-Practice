#include <iostream>
#include <vector>
using namespace std;

int maxProfit(vector<int>& prices) {
    int cheapest = prices[0];
    int max = 0;
    int profit = 0;

    for (int i = 0; i < prices.size(); i++) {
        if (prices[i] >= cheapest) {
            max = prices[i] - cheapest;

            if (max >= profit) {
                profit = max;
            }
        }
        else {
            cheapest = prices[i];
        }
    }

    return profit;
}

int main() {
    vector<int> prices = {7, 1, 5, 3, 6, 4};

    cout << "Maximum Profit: " << maxProfit(prices);

    return 0;
}