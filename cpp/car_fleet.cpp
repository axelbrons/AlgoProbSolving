#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        if (position.size() == 1) { return 1; }
        vector<pair<int, int>> tab(position.size());
        for (int i = 0; i < position.size(); i++) {
            tab[i].first = position[i];
            tab[i].second = speed[i];
        }
        stack<float> stk;
        sort(tab.begin(), tab.end(), greater<pair<int, int>>());
        for (int i = 0; i < tab.size(); i++) {
            if (stk.empty()) {
                stk.push(static_cast<float>(target - tab[i].first) / static_cast<float>(tab[i].second));
            }
            else if (stk.top() < static_cast<float>(target - tab[i].first) / static_cast<float>(tab[i].second)) {
                stk.push(static_cast<float>(target - tab[i].first) / static_cast<float>(tab[i].second));
            }
        }
        return stk.size();

    }
};

int main()
{
    Solution sol;
    vector<int> position = { 6,8 };
    vector<int> speed = { 3,2 };
    int ans = sol.carFleet(10, position, speed);
    std::cout << ans << endl;
    
    
}
