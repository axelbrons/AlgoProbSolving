#include <iostream>
#include <vector>
#include <stack>
#include <set>
#include <algorithm>

using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        if (heights.size() == 1) { return heights[0]; }
        set<int> areas;
        stack<pair<int,int>> stk;
        set<pair<int,int>> temp;
        int verify = 0;

        for (int i = 0; i < heights.size(); i++) {
            
            if (stk.size() == 0) { stk.push({ heights[i], i }); }

            else {
                if (stk.top().first < heights[i]) {
                    stk.push({heights[i] ,i});
                }

                else {
                    areas.insert(stk.top().first);
                    while (!(stk.empty()) && heights[i] < stk.top().first) {
                        temp.insert({stk.top().first,stk.top().second});
                        stk.pop();
                    }
                    stk.push({heights[i],i});
                }
            }
            if (!(temp.empty())) {
                
                areas.insert((*temp.begin()).first * ((*temp.rbegin()).second - (*temp.begin()).second + 1));
                temp.clear();
            }

        }
        areas.insert(stk.top().first);
        while (stk.size() != 1) {
            stk.pop();
        }
        areas.insert(stk.top().first * heights.size());
        
        return *areas.rbegin();
    }
};

class Solution2 {
public:
    int largestRectangleArea(vector<int>& heights) {
        if (heights.size() == 1) { return heights[0]; }
        stack<pair<int, int>> stk;
        set<int> areas;
        int lastIndex = 0;
        int lastValue = 0;

        for (int i = 0; i < heights.size(); i++) {
            if (stk.empty() || stk.top().second <= heights[i]) {
                stk.push({ i, heights[i] });
            }
            else if(stk.top().second > heights[i]) {
                areas.insert(stk.top().second);
                
                while (!(stk.empty()) && stk.top().second > heights[i]) {
                    lastIndex = stk.top().first;
                    lastValue = stk.top().second;
                    stk.pop();
                }
                areas.insert(lastValue * (i - lastIndex));
                stk.push({ lastIndex, heights[i] });
            }
        }

        lastIndex = stk.top().first;
        while (stk.size() != 1) {
            stk.pop();
        }
        areas.insert(stk.top().second * (lastIndex - stk.top().first + 1));
        stk.pop();

        for (int i = heights.size() - 1; i >= 0; i--) {
            if (stk.empty() || stk.top().second <= heights[i]) {
                stk.push({ i,heights[i] });
            }
            else if (stk.top().second > heights[i]) {
                areas.insert(stk.top().second);

                while (!stk.empty() && stk.top().second > heights[i]) {
                    lastIndex = stk.top().first;
                    lastValue = stk.top().second;
                    stk.pop();
                }
                areas.insert(lastValue * (lastIndex - i));
                stk.push({ lastIndex, heights[i] });
            }
        }
        lastIndex = stk.top().first;
        while (stk.size() != 1) {
            stk.pop();
        }
        areas.insert(stk.top().second * (stk.top().first - lastIndex + 1));

        return *areas.rbegin();
    }
};


int main()
{
    Solution2 sol;
    vector<int> heights = { 2,3 };
    cout << sol.largestRectangleArea(heights);
}
