#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> stk;
        vector<int> res(temperatures.size(),0);

        for (int i = 0; i < res.size(); i++) {
            if (stk.empty()) {
                stk.push(i);
            }
            else {
                while (!(stk.empty()) && temperatures[i] > temperatures[stk.top()]) {
                    res[stk.top()] = i - stk.top();
                    stk.pop();
                }
                stk.push(i);
            }
            
        }

        return res;
    }
};


int main()
{
    Solution sol;
    vector<int> temperatures = { 30,40,50,60 };
    vector<int> ans = sol.dailyTemperatures(temperatures);
    for (int i = 0; i < temperatures.size(); i++) {
        cout << ans[i] << " ";
    }
}
