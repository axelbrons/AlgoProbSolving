#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        while (l < r) {
            int m = (r + l) / 2;
            if (nums[r] < nums[m]) {
                l = m + 1;
            }
            else {
                r = m;
            }            
        }
        int pivot = l;
        r = nums.size() - 1;
        l = 0;
        if (nums[r] > target) {
            while (pivot <= r) {
                int k = pivot + ((r - pivot) / 2);
                if (nums[k] < target) {
                    pivot = k + 1;
                }
                else if (nums[k] > target) {
                    r = k - 1;
                }
                else {
                    return k;
                }
            }
            return -1;
        }
        else if (nums[r] < target) {
            while (l <= pivot) {
                int k = l + ((pivot - l) / 2);
                if (nums[k] < target) {
                    l = k + 1;
                }
                else if (nums[k] > target) {
                    pivot = k - 1;
                }
                else {
                    return k;
                }
            }
            return -1;
        }
        else {
            return r;
        }
        return -1;
    }
};

int main()
{
    Solution sol;
    vector<int> nums = { 5,1,2,3,4 };
    for (int i : nums) {
        cout << sol.search(nums, i) << endl;
    }
    //cout << sol.search(nums, 18) << endl;
    
}
