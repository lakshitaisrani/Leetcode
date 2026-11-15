
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// LeetCode 121 - Best Time to Buy and Sell Stock
// Approach: Single Traversal
// Time Complexity: O(n)
// Auxiliary Space: O(1)

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for(int i = 0; i < prices.size(); i++) {
            int todayProfit = prices[i] - minPrice;

            if(todayProfit > maxProfit) {
                maxProfit = todayProfit;
            }

            if(minPrice > prices[i]) {
                minPrice = prices[i];
            }
        }

        return maxProfit;
    }
};

int main() {
    Solution obj;

    vector<int> prices = {7, 1, 5, 3, 6, 4};

    cout << obj.maxProfit(prices);

    return 0;
}
