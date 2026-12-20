#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) { //Complexity O(n^2)
        vector<int> ans(nums.size(), 1);

        for (int i = 0; i < nums.size(); i++) {
            for (int j = 0; j < ans.size(); j++) {
                if (i != j) {
                    ans[j] *= nums[i];
                }
            }
        }
        return ans;
    }
};

class SolutionOptimal { //Complexity O(n)
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans(nums.size(),1);
        vector<int> prefix(nums.size(),1);
        vector<int> suffix(nums.size(),1);

        for (int i = 1; i < nums.size(); i++) {
            prefix[i] = nums[i - 1] * prefix[i - 1];
        }

        for (int j = nums.size()-2; j >= 0; j--) {
            suffix[j] = nums[j + 1] * suffix[j + 1];
        }

        for (int k = 0; k < nums.size(); k++) {
            ans[k] = prefix[k] * suffix[k];
        }
        return ans;
    }
};

int main()
{
    SolutionOptimal sol;
    vector<int> nums = { 1,2,3,4 };
    vector<int> ans = sol.productExceptSelf(nums);
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
}

