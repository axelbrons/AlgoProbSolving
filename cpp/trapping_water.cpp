#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>

using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {

        if (height.size() == 1) { return 0; }

        int l = 0, r = height.size() -1;
        int ans = 0;
        int leftMax = height[0];
        int rightMax = height[height.size() - 1];

        while (l < r) {
            if (leftMax > rightMax) {
                r--;
                rightMax = max(rightMax, height[r]);
                ans += rightMax - height[r];
            }
            else {
                l++;
                leftMax = max(leftMax, height[l]);
                ans += leftMax - height[l];
            }
        }
        return ans;
    }
};

int main()
{
    Solution sol;
    vector<int> heights = { 4,2,0,3,2,5 };
    cout << sol.trap(heights);
}
