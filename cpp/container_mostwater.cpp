#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int n = heights.size();
        int l = 0, r = n - 1;

        while (l < r) {
            maxArea = max(maxArea, min(heights[l], heights[r]) * (r - l));
            if (heights[l] < heights[r]) {
                l++;
            }
            else {
                r--;
            }
        }

        return maxArea;
    }
};


int main()
{
    Solution sol;
    vector<int> heights = { 1,3,2,5,25,24,5 };
    cout << sol.maxArea(heights) << endl;
}

