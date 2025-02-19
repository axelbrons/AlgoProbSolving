#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1, mid;
        if (low == target) { return low; }
        if (high == target) { return high; }
        while (low <= high) {
            mid = (high + low) / 2;
            if (nums[mid] == target) {
                return mid;
            }
            else if (nums[mid] > target) {
                if (high == mid) { return -1; }
                high = mid;                
            }
            else if (nums[mid] < target) {
                if (low == mid) { return -1; }
                low = mid;
            }
        }
        return -1;
    }
};

int main()
{
    Solution sol;
    vector<int> nums = { 5 };
    cout << sol.search(nums, 5);
}
