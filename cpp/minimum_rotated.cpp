#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0, r = nums.size() - 1;
        if (nums[l] < nums[r] || nums.size() == 1) { return nums[l]; }
        while (l <= r) {
            int m = l + ((r - l) / 2);
            if (nums[m] >= nums[0]) {
                l = m + 1;
            }
            else if (nums[m] < nums[0] && nums[m - 1] < nums[m]) {
                r = m - 1;
            }
            else {
                return nums[m];
            }
        }
        return 0;
    }
};

int main()
{
    Solution sol;
    vector<int> nums = { 1 };
    cout << sol.findMin(nums);
}
