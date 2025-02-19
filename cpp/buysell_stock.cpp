// Two solutions with two differents methods :
// * Sliding window technique with two pointers (easier & intuitive)
// * Using dynamic programming

#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

class SolutionSlidingWindow {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() == 1) { return 0; }
        int ans = 0;
        int min = 0, maxi = 0;
        while (maxi < prices.size() - 1) {
            maxi++;
            if (prices[maxi] < prices[min]) {
                min = maxi;
            }
            else {
                ans = max(ans, prices[maxi] - prices[min]);
            }
            
        }
        return ans;
    }
};

class SolutionDynamicProgramming {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX;
        int maxi = 0;
        for (int i : prices) {
            mini = min(i, mini);
            maxi = max(maxi, i - mini);
        }
        return maxi;

    }
};

int main()
{
    SolutionSlidingWindow sol;
    vector<int> prices = { 7,6,1,3,1 };
    cout << sol.maxProfit(prices);
}
